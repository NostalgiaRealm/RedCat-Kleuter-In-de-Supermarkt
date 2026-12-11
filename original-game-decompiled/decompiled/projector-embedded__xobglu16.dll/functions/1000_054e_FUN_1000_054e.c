
/* ==== FUN_1000_054e @ 1000:054e ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_054e(undefined2 param_1, undefined2 param_2, undefined2 param_3, uint param_4)
 * body: 1000:054e-1000:0763
 */

/* WARNING: Removing unreachable block (ram,0x100006a3) */

undefined2 * __cdecl16far
FUN_1000_054e(undefined2 param_1,undefined2 param_2,undefined2 param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 extraout_AH;
  int in_DX;
  int unaff_BP;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined1 local_62 [80];
  undefined2 *local_12;
  undefined4 local_10;
  undefined2 local_c;
  int local_a;
  int local_8;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  uVar2 = FUN_1000_0412();
  if ((uVar2 == 0xffff) && (in_DX == -1)) {
    local_12 = (undefined2 *)0x0;
  }
  else {
    iVar3 = FUN_1018_015e();
    local_12 = (undefined2 *)(iVar3 + 0xc80);
    uVar6 = 0x1028;
    _WSPRINTF(0x1018,local_62);
    local_c = 0x1028;
    local_a = ALLOCSELECTOR(0x1030,0x1028,uVar6);
    if (local_a == 0) {
      FUN_1000_0000();
      local_12 = (undefined2 *)0x0;
    }
    else {
      SETSELECTORBASE(0x1030,param_1,param_2);
      FUN_1000_04ec(local_a,4,0);
      uVar6 = 0;
      puVar4 = (undefined2 *)FUN_1018_015e();
      local_10 = (undefined2 *)CONCAT22(uVar6,puVar4);
      uVar6 = puVar4[1];
      _WSPRINTF(0x1018,local_62);
      FUN_1000_0000();
      iVar3 = local_a;
      SETSELECTORBASE(0x1000,*local_10,((undefined2 *)local_10)[1]);
      uVar5 = 0x1000;
      bVar1 = FUN_1000_04ec(local_a,param_3,param_4);
      if (CONCAT11(extraout_AH,bVar1) == 0) {
        FUN_1000_04ec(local_a,1,0);
        FREESELECTOR(0x1000,local_a,iVar3);
        local_12 = (undefined2 *)0x0;
      }
      else {
        if (param_4 == 0) {
          local_8 = local_a;
        }
        else {
          local_8 = ALLOCSELECTOR(0x1000,local_a,iVar3,uVar6);
          FUN_1000_04ec(local_a,4,0);
          uVar5 = 0x1030;
          FREESELECTOR(0x1000,local_a);
        }
        local_a = 0;
        if (local_8 == 0) {
          local_12 = (undefined2 *)0x0;
        }
        else {
          GLOBALFIX(uVar5,local_8);
          local_12[2] = param_1;
          local_12[3] = param_2;
          uVar5 = 0;
          uVar6 = FUN_1018_015e();
          *local_12 = uVar6;
          local_12[1] = uVar5;
          _WSPRINTF(0x1018,local_62);
        }
      }
    }
  }
  return local_12;
}




/* ==== FUN_00420886 @ 00420886 ==== 
 * signature: undefined4 __stdcall FUN_00420886(undefined4 * param_1, undefined4 param_2)
 * body: 00420886-0042098d
 */

undefined4 FUN_00420886(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 extraout_var_01;
  uint uVar7;
  uint3 extraout_var;
  undefined2 extraout_var_02;
  uint3 extraout_var_00;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar8;
  int local_10;
  uint local_c;
  short *local_8;
  
  iVar5 = FUN_00417896(param_2);
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar8 = (int)(short)param_2;
    local_c = iVar8 << 0x10 | (int)param_2._2_2_;
    iVar6 = FUN_004ed1b9((int *)*param_1,local_c);
    if (iVar6 == 0) {
      uVar3 = FUN_004ed0a3((uint *)*param_1,local_c);
      iVar6 = CONCAT22(extraout_var_01,uVar3);
      if (param_1[1] != 0) {
        iVar6 = FUN_00417f0d(param_2,0x18,0,0);
        param_1[2] = param_1[2] + iVar6;
        iVar6 = FUN_004179d8(iVar5,1);
        if ((iVar6 != 0) && ((*(byte *)(iVar5 + 0xf) & 0x20) != 0)) {
          local_8 = (short *)(iVar5 + 0x1e);
          uVar7 = FUN_004ad84f(extraout_ECX,extraout_EDX,(int)local_8,1);
          FUN_004ad82f(local_8,(ushort)uVar7);
        }
        bVar1 = FUN_004c018d(param_1[2]);
        if (!bVar1) {
          return (uint)extraout_var << 8;
        }
        local_8 = (short *)FUN_00414a8e(iVar5,(short)param_2);
        FUN_004230a2((int *)param_1[1],iVar8,(int)local_8,&local_10);
        uVar4 = FUN_0042315b((uint *)param_1[1],local_10,local_c,iVar8,local_8);
        iVar6 = CONCAT22(extraout_var_02,uVar4);
        if (*(char *)(iVar5 + 0xe) == '\x02') {
          if (*(uint **)(iVar5 + 0x14) == (uint *)0x0) {
            *(undefined2 *)(param_1 + 3) = 1;
            iVar6 = 0;
          }
          else {
            cVar2 = FUN_004207fb(param_1,*(uint **)(iVar5 + 0x14),(short)param_2);
            iVar6 = CONCAT31(extraout_var_00,cVar2);
            if (cVar2 == '\0') {
              return (uint)extraout_var_00 << 8;
            }
          }
        }
        if (*(char *)(iVar5 + 0xe) == '\n') {
          *(undefined2 *)((int)param_1 + 0xe) = 1;
        }
      }
    }
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}



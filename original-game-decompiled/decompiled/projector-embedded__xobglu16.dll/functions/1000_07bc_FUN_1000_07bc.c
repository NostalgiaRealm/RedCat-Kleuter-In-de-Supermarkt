
/* ==== FUN_1000_07bc @ 1000:07bc ==== 
 * signature: undefined __cdecl16far FUN_1000_07bc(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, uint param_6)
 * body: 1000:07bc-1000:08f4
 */

/* WARNING: Removing unreachable block (ram,0x10000865) */
/* WARNING: Removing unreachable block (ram,0x1000085c) */
/* WARNING: Removing unreachable block (ram,0x1000086e) */

void __cdecl16far
FUN_1000_07bc(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,uint param_6)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 local_c;
  
  param_1[2] = param_3;
  param_1[3] = param_4;
  uVar1 = param_1[1];
  GLOBALUNFIX();
  uVar3 = uVar1;
  SETSELECTORBASE(0x1030,param_3,param_4);
  FUN_1000_04ec(uVar1,4,0);
  uVar4 = 0;
  puVar2 = (undefined2 *)FUN_1018_015e();
  local_c = (undefined2 *)CONCAT22(uVar4,puVar2);
  uVar6 = uVar1;
  SETSELECTORBASE(0x1018,*local_c,puVar2[1]);
  uVar7 = GETSELECTORLIMIT(0x1030,uVar1,uVar6,uVar3);
  uVar5 = (uint)((ulong)uVar7 >> 0x10);
  if ((param_6 == 0) && (uVar5 == 0)) {
    uVar6 = 0x1000;
    FUN_1000_04ec(uVar1,param_5,0);
  }
  else {
    FUN_1000_04ec(uVar1,param_5,param_6);
    ALLOCSELECTOR(0x1000,uVar1);
    FUN_1000_04ec(uVar1,(int)uVar7,uVar5);
    FREESELECTOR(0x1000,uVar1);
    uVar4 = 0;
    uVar6 = 0x1018;
    uVar3 = FUN_1018_015e();
    *param_1 = uVar3;
    param_1[1] = uVar4;
  }
  GLOBALFIX(uVar6,uVar1);
  return;
}




/* ==== FUN_004f51ed @ 004f51ed ==== 
 * signature: undefined4 __stdcall FUN_004f51ed(int * param_1)
 * body: 004f51ed-004f52ad
 */

undefined4 FUN_004f51ed(int *param_1)

{
  undefined2 uVar1;
  int *piVar3;
  undefined4 uVar4;
  short sStack_e;
  short sStack_a;
  short local_8;
  short sStack_6;
  undefined4 uVar2;
  
  uVar2 = FUN_00491e43(DAT_0052f74a,param_1);
  uVar1 = (undefined2)uVar2;
  uVar2 = FUN_00491e43(DAT_0052f74a,param_1);
  uVar2 = FUN_00416997((short)((uint)uVar2 >> 0x10),uVar1);
  sStack_e = (short)((uint)uVar2 >> 0x10);
  if (sStack_e == 0) {
    uVar2 = FUN_004169b7(0);
  }
  else {
    piVar3 = (int *)FUN_00417896(uVar2);
    if (((piVar3 == (int *)0x0) || ((int *)*piVar3 == (int *)0x0)) ||
       (*(int **)(*(int *)*piVar3 + 4) != param_1)) {
      uVar4 = FUN_004b488f();
      sStack_a = (short)((uint)uVar4 >> 0x10);
      while( true ) {
        if (sStack_a == 0) {
          return uVar2;
        }
        piVar3 = (int *)FUN_00417827(uVar4);
        if (piVar3 == (int *)0x0) {
          return uVar2;
        }
        if (((int *)*piVar3 != (int *)0x0) && (*(int **)(*(int *)*piVar3 + 4) == param_1)) break;
        uVar4 = FUN_004b48e0(uVar4);
        sStack_a = (short)((uint)uVar4 >> 0x10);
      }
      local_8 = (short)uVar4;
      sStack_6 = (short)((uint)uVar4 >> 0x10);
      FUN_00491e4f(DAT_0052f74a,param_1,(int)local_8 << 0x10 | (int)sStack_6);
      uVar2 = uVar4;
    }
  }
  return uVar2;
}




/* ==== FUN_00448b9d @ 00448b9d ==== 
 * signature: undefined4 __stdcall FUN_00448b9d(int param_1, int param_2, int * param_3)
 * body: 00448b9d-00448bfb
 */

undefined4 FUN_00448b9d(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  short sStack_a;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = FUN_00448883(param_2,&local_8);
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar2 = param_2 * 0x18 + 0x90;
    }
    else {
      iVar2 = param_2 * 0x18 + 0x1020;
    }
    uVar1 = *(undefined4 *)(iVar2 + param_1 + 0x10);
    sStack_a = (short)((uint)uVar1 >> 0x10);
    param_3[1] = (int)sStack_a;
    *param_3 = (int)(short)uVar1;
  }
  return local_8;
}



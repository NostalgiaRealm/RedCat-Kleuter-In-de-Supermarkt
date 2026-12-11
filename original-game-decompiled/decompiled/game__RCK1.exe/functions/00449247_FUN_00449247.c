
/* ==== FUN_00449247 @ 00449247 ==== 
 * signature: undefined4 __stdcall FUN_00449247(int param_1, int param_2, int * param_3)
 * body: 00449247-004492a5
 */

undefined4 FUN_00449247(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = FUN_00448883(param_2,&local_8);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar1 = param_2 * 0x18 + 0x90;
    }
    else {
      iVar1 = param_2 * 0x18 + 0x1020;
    }
    *param_3 = (int)((0x101 - (uint)*(byte *)(iVar1 + param_1 + 0x15)) * 100) / 0xff;
  }
  return local_8;
}



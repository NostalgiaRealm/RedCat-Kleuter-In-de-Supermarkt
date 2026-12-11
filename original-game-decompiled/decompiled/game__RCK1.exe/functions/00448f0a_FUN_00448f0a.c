
/* ==== FUN_00448f0a @ 00448f0a ==== 
 * signature: undefined4 __stdcall FUN_00448f0a(int param_1, int param_2, uint * param_3)
 * body: 00448f0a-00448f5a
 */

undefined4 FUN_00448f0a(int param_1,int param_2,uint *param_3)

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
    *param_3 = *(byte *)(iVar1 + param_1 + 1) & 0x3f;
  }
  return local_8;
}



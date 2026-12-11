
/* ==== FUN_00448ea2 @ 00448ea2 ==== 
 * signature: undefined4 __stdcall FUN_00448ea2(int param_1, int param_2, byte param_3)
 * body: 00448ea2-00448f09
 */

undefined4 FUN_00448ea2(int param_1,int param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar1 = FUN_00448883(param_2,&local_8);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar2 = param_1 + param_2 * 0x18;
      iVar1 = iVar2 + 0x90;
    }
    else {
      iVar2 = param_1 + param_2 * 0x18;
      iVar1 = iVar2 + 0x1020;
    }
    *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) & 0xc0;
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar2 = iVar2 + 0x90;
    }
    else {
      iVar2 = iVar2 + 0x1020;
    }
    *(byte *)(iVar2 + 1) = *(byte *)(iVar2 + 1) | param_3 & 0x3f;
  }
  return local_8;
}



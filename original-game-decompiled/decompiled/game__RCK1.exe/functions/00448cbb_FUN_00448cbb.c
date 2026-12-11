
/* ==== FUN_00448cbb @ 00448cbb ==== 
 * signature: undefined4 __stdcall FUN_00448cbb(int param_1, int param_2, byte param_3)
 * body: 00448cbb-00448d22
 */

undefined4 FUN_00448cbb(int param_1,int param_2,byte param_3)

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
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xf0;
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar2 = iVar2 + 0x90;
    }
    else {
      iVar2 = iVar2 + 0x1020;
    }
    *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | param_3 & 0xf;
  }
  return local_8;
}



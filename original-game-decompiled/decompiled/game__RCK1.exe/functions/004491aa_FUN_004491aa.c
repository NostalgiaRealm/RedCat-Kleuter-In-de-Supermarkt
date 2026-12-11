
/* ==== FUN_004491aa @ 004491aa ==== 
 * signature: undefined4 __stdcall FUN_004491aa(int param_1, int param_2, int param_3)
 * body: 004491aa-00449246
 */

undefined4 FUN_004491aa(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar1 = FUN_00448883(param_2,&local_8);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar2 = param_2 * 0x18 + param_1;
      iVar1 = iVar2 + 0x90;
    }
    else {
      iVar2 = param_2 * 0x18 + param_1;
      iVar1 = iVar2 + 0x1020;
    }
    *(char *)(iVar1 + 0x15) = (char)(((100 - param_3) * 0xff) / 100);
    iVar1 = iVar2 + 0x1020;
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar1 = iVar2 + 0x90;
      iVar2 = iVar2 + 0x90;
    }
    else {
      iVar2 = iVar2 + 0x1020;
    }
    FUN_00435a4e((byte *)(iVar2 + 0x16),4,'\x01' - (*(char *)(iVar1 + 0x15) == '\0'));
  }
  return local_8;
}




/* ==== FUN_0042994b @ 0042994b ==== 
 * signature: int __stdcall FUN_0042994b(int * param_1)
 * body: 0042994b-004299c8
 */

int FUN_0042994b(int *param_1)

{
  int iVar1;
  undefined1 local_1c [8];
  int local_14;
  int local_10;
  
  iVar1 = *param_1;
  if (*(short *)(iVar1 + 0xe) == 0xc000) {
    if ((*(int *)(iVar1 + 0x48) != 0) && ((*(byte *)(iVar1 + 0x32) & 0x20) != 0)) {
      iVar1 = FUN_004a8dd7(*(int *)(iVar1 + 0x48));
      return iVar1;
    }
    if ((*(HANDLE *)(iVar1 + 0x3c) != (HANDLE)0x0) &&
       (iVar1 = GetObjectA(*(HANDLE *)(iVar1 + 0x3c),0x18,local_1c), iVar1 != 0)) {
      return local_14 * local_10;
    }
  }
  iVar1 = *param_1;
  if (*(short *)(iVar1 + 6) < *(short *)(iVar1 + 10)) {
    iVar1 = ((int)*(short *)(iVar1 + 10) - (int)*(short *)(iVar1 + 6)) *
            (*(ushort *)(iVar1 + 4) & 0x3fff);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



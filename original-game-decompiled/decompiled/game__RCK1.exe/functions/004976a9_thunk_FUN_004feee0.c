
/* ==== thunk_FUN_004feee0 @ 004976a9 ==== 
 * signature: int __stdcall thunk_FUN_004feee0(void)
 * body: 004976a9-004976ad
 * thunk to: FUN_004feee0
 */

int thunk_FUN_004feee0(void)

{
  int iVar1;
  
  iVar1 = DAT_00537458;
  if (DAT_00537458 == 0) {
    for (iVar1 = *DAT_00538784; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x90)) {
      if (*(char *)(iVar1 + 0x6e) != '\0') {
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



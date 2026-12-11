
/* ==== FUN_004479e1 @ 004479e1 ==== 
 * signature: undefined4 __stdcall FUN_004479e1(int param_1, undefined4 * param_2)
 * body: 004479e1-00447a62
 */

undefined4 FUN_004479e1(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 0x5f2b);
  iVar2 = param_1 + 0xfc0;
  if (cVar1 == '\0') {
    iVar2 = param_1 + 0x30;
  }
  if (*(char *)(iVar2 + 6) == -1) {
    iVar2 = param_1 + 0xfc0;
    if (cVar1 == '\0') {
      iVar2 = param_1 + 0x30;
    }
    if (*(short *)(iVar2 + 4) == -2) {
      *param_2 = 1;
      return 0;
    }
  }
  iVar2 = param_1 + 0xfc0;
  if (cVar1 == '\0') {
    iVar2 = param_1 + 0x30;
  }
  if (*(char *)(iVar2 + 6) == -2) {
    if (cVar1 == '\0') {
      iVar2 = param_1 + 0x30;
    }
    else {
      iVar2 = param_1 + 0xfc0;
    }
    if (*(short *)(iVar2 + 4) == -2) {
      *param_2 = 2;
      return 0;
    }
  }
  *param_2 = 0;
  return 0;
}



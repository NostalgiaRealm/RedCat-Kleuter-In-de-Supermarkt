
/* ==== FUN_00447b2a @ 00447b2a ==== 
 * signature: undefined4 __stdcall FUN_00447b2a(int param_1, int * param_2)
 * body: 00447b2a-00447b84
 */

undefined4 FUN_00447b2a(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 0x5f2b);
  iVar2 = param_1 + 0xfc0;
  if (cVar1 == '\0') {
    iVar2 = param_1 + 0x30;
  }
  if (-3 < *(char *)(iVar2 + 6)) {
    iVar2 = param_1 + 0xfc0;
    if (cVar1 == '\0') {
      iVar2 = param_1 + 0x30;
    }
    if (*(short *)(iVar2 + 4) == -2) {
      if (cVar1 == '\0') {
        iVar2 = param_1 + 0x30;
      }
      else {
        iVar2 = param_1 + 0xfc0;
      }
      *param_2 = (int)*(char *)(iVar2 + 6);
      return 0;
    }
  }
  *param_2 = 0;
  return 0;
}



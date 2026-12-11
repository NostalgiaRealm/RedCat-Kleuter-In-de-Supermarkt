
/* ==== FUN_1000c717 @ 1000c717 ==== 
 * signature: undefined4 __cdecl FUN_1000c717(undefined4 param_1, int param_2)
 * body: 1000c717-1000c7bd
 */

undefined4 __cdecl FUN_1000c717(undefined4 param_1,int param_2)

{
  INT_PTR IVar1;
  CHAR local_204 [512];
  
  if (((param_2 != 0) && (*(int *)(DAT_10024f6c + 0x24) == 0)) && ((DAT_10024f04._1_1_ & 0x20) == 0)
     ) {
    wsprintfA(local_204,*(LPCSTR *)(DAT_10025758 + 0x58),param_1);
    IVar1 = FUN_10013d76((HWND)0x0,local_204,*(undefined4 *)(DAT_10025758 + 0x44),0x41);
    if (IVar1 == 3) {
      return 1;
    }
    if (IVar1 == 1) {
      *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
      _strncpy(DAT_10024efc,local_204,0x100);
      DAT_10024efc[0xff] = '\0';
    }
    else {
      DAT_1002553c = 1;
    }
  }
  return 0;
}



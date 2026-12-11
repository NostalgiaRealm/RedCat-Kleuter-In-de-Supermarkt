
/* ==== FUN_1000bf2c @ 1000bf2c ==== 
 * signature: undefined __cdecl FUN_1000bf2c(char * param_1)
 * body: 1000bf2c-1000bf77
 */

void __cdecl FUN_1000bf2c(char *param_1)

{
  undefined *puVar1;
  
  if (DAT_10024efc != (char *)0x0) {
    _strncpy(DAT_10024efc,param_1,0x100);
    DAT_10024efc[0xff] = '\0';
  }
  puVar1 = PTR_s_Installation_Aborted__1002104c;
  if (DAT_10025758 != 0) {
    puVar1 = *(undefined **)(DAT_10025758 + 0x44);
  }
  FUN_10013d76((HWND)0x0,param_1,puVar1,2);
  return;
}



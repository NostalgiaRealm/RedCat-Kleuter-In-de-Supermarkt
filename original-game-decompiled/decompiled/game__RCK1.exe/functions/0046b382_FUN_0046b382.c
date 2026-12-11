
/* ==== FUN_0046b382 @ 0046b382 ==== 
 * signature: undefined __stdcall FUN_0046b382(undefined4 param_1, LPCSTR param_2, undefined1 * param_3)
 * body: 0046b382-0046b3b3
 */

void FUN_0046b382(undefined4 param_1,LPCSTR param_2,undefined1 *param_3)

{
  size_t sVar1;
  
  GetDateFormatA(0x400,0,(SYSTEMTIME *)0x0,param_2,param_3 + 1,0x100);
  sVar1 = _strlen(param_3 + 1);
  *param_3 = (char)sVar1;
  return;
}



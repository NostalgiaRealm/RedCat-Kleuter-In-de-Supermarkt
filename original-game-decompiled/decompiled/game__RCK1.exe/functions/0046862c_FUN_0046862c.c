
/* ==== FUN_0046862c @ 0046862c ==== 
 * signature: undefined __stdcall FUN_0046862c(undefined4 param_1, undefined4 param_2)
 * body: 0046862c-00468654
 */

void FUN_0046862c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417827(param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xe) == '\x04')) {
    FUN_00504cea(*(uint **)(iVar1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = param_2;
  }
  return;
}



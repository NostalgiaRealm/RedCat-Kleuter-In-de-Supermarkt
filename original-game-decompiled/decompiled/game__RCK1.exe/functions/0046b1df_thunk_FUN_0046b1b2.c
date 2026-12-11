
/* ==== thunk_FUN_0046b1b2 @ 0046b1df ==== 
 * signature: undefined __stdcall thunk_FUN_0046b1b2(void)
 * body: 0046b1df-0046b1e3
 * thunk to: FUN_0046b1b2
 */

void thunk_FUN_0046b1b2(void)

{
  UINT UVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 0;
  do {
    sVar3 = sVar2 + 1;
    UVar1 = RegisterClipboardFormatA((&PTR_s_Director_6_0_OLE_Scrap_00529990)[sVar2]);
    (&DAT_00535478)[sVar2] = UVar1;
    sVar2 = sVar3;
  } while (sVar3 < 0x21);
  return;
}



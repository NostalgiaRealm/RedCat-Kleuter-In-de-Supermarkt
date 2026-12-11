
/* ==== FUN_10004bda @ 10004bda ==== 
 * signature: undefined __stdcall FUN_10004bda(void)
 * body: 10004bda-10004c07
 */

void FUN_10004bda(void)

{
  int iVar1;
  
  iVar1 = MultiByteToWideChar(0,8,&DAT_1000a468,-1,(LPWSTR)0x0,0);
  DAT_1000a464 = 8;
  if (iVar1 == 0) {
    DAT_1000a464 = 0;
  }
  return;
}




/* ==== FUN_1000438c @ 1000438c ==== 
 * signature: undefined __stdcall FUN_1000438c(void)
 * body: 1000438c-10004421
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000438c(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10006090,0x104);
  _DAT_10009bbc = &DAT_10006090;
  pbVar2 = &DAT_10006090;
  if (*DAT_100074b0 != 0) {
    pbVar2 = DAT_100074b0;
  }
  FUN_10004422(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = (undefined4 *)FUN_10002631(local_8 * 4 + local_c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_10002c96(8);
  }
  FUN_10004422(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_10009ba4 = puVar1;
  _DAT_10009ba0 = local_8 + -1;
  return;
}



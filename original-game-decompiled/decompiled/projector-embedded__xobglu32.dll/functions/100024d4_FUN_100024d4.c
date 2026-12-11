
/* ==== FUN_100024d4 @ 100024d4 ==== 
 * signature: undefined __stdcall FUN_100024d4(void)
 * body: 100024d4-10002569
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100024d4(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10004000,0x104);
  _DAT_100061bc = &DAT_10004000;
  pbVar2 = &DAT_10004000;
  if (*DAT_1000446c != 0) {
    pbVar2 = DAT_1000446c;
  }
  FUN_1000256a(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = (undefined4 *)FUN_10002ece(local_8 * 4 + local_c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_1000201f(8);
  }
  FUN_1000256a(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_100061a4 = puVar1;
  _DAT_100061a0 = local_8 + -1;
  return;
}



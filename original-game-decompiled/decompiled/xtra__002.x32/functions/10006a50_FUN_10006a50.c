
/* ==== FUN_10006a50 @ 10006a50 ==== 
 * signature: undefined __stdcall FUN_10006a50(void)
 * body: 10006a50-10006aed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10006a50(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10013fc8,0x104);
  _DAT_10013fb0 = &DAT_10013fc8;
  pbVar2 = DAT_100154cc;
  if (*DAT_100154cc == 0) {
    pbVar2 = &DAT_10013fc8;
  }
  FUN_10006af0(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10004f20(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10006af0(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10013f98 = puVar1;
  _DAT_10013f94 = local_8 + -1;
  return;
}



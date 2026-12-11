
/* ==== FUN_1001b753 @ 1001b753 ==== 
 * signature: undefined __stdcall FUN_1001b753(void)
 * body: 1001b753-1001b7eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001b753(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_10025c14 == 0) {
    FUN_1001c2de();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_10024c7c,0x104);
  _DAT_10024c28 = &DAT_10024c7c;
  pbVar2 = &DAT_10024c7c;
  if (*DAT_10025c24 != 0) {
    pbVar2 = DAT_10025c24;
  }
  FUN_1001b7ec(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_1001b7ec(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_10024c10 = puVar1;
  _DAT_10024c0c = local_8 + -1;
  return;
}



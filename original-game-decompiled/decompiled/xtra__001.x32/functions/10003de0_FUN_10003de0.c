
/* ==== FUN_10003de0 @ 10003de0 ==== 
 * signature: undefined __stdcall FUN_10003de0(void)
 * body: 10003de0-10003e7d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10003de0(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10009f18,0x104);
  _DAT_10009f00 = &DAT_10009f18;
  pbVar2 = DAT_1000b2d0;
  if (*DAT_1000b2d0 == 0) {
    pbVar2 = &DAT_10009f18;
  }
  FUN_10003e80(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10003450(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10003e80(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10009ee8 = puVar1;
  _DAT_10009ee4 = local_8 + -1;
  return;
}



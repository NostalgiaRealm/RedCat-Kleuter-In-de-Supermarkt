
/* ==== FUN_0040c5c0 @ 0040c5c0 ==== 
 * signature: undefined __stdcall FUN_0040c5c0(void)
 * body: 0040c5c0-0040c65d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040c5c0(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00413488,0x104);
  _DAT_0041345c = &DAT_00413488;
  pbVar2 = DAT_00413dd0;
  if (*DAT_00413dd0 == 0) {
    pbVar2 = &DAT_00413488;
  }
  FUN_0040c660(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_0040a810(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_0040c660(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00413444 = puVar1;
  _DAT_00413440 = local_8 + -1;
  return;
}



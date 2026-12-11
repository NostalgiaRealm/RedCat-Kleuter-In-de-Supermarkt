
/* ==== FUN_0048b18b @ 0048b18b ==== 
 * signature: undefined __stdcall FUN_0048b18b(void)
 * body: 0048b18b-0048b219
 */

void FUN_0048b18b(void)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 *puVar3;
  uint *_Str;
  uint uVar4;
  int local_c;
  undefined4 *local_8;
  
  _Str = (uint *)&DAT_005280ec;
  if (DAT_00532d8a != (uint *)0x0) {
    pcVar1 = (char *)FUN_005050ac(DAT_00532d8a);
    _Str = (uint *)FUN_0048b0e4(pcVar1);
  }
  local_c = 2;
  local_8 = (undefined4 *)0x0;
  if ((char)*_Str != '\0') {
    uVar4 = 1;
    sVar2 = _strlen((char *)_Str);
    puVar3 = (undefined4 *)FUN_0050471d(sVar2 + 1,uVar4);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0050f820((uint *)*puVar3,_Str);
      local_c = 1;
      local_8 = puVar3;
    }
  }
  if (DAT_00532d8a != (uint *)0x0) {
    FUN_005050d2(DAT_00532d8a);
  }
  FUN_00483e1a(&local_c);
  return;
}



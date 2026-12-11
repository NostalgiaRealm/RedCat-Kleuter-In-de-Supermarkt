
/* ==== FUN_00505f30 @ 00505f30 ==== 
 * signature: undefined4 __cdecl FUN_00505f30(uint * param_1)
 * body: 00505f30-00505fdb
 */

undefined4 __cdecl FUN_00505f30(uint *param_1)

{
  char *pcVar1;
  HMODULE pHVar2;
  ushort local_208 [130];
  ushort local_104 [130];
  
  if (*param_1 == 0) {
    FUN_0050fe80(local_104,0x104);
    FUN_00513240(local_208,(LPCSTR)((int)param_1 + 5),0x104);
    pcVar1 = _strrchr((char *)local_208,0x5c);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      __chdir((char *)local_208);
    }
    pHVar2 = LoadLibraryA((LPCSTR)((int)param_1 + 5));
    *param_1 = (uint)pHVar2;
    if (pcVar1 != (char *)0x0) {
      __chdir((char *)local_104);
    }
    if (*param_1 < 0x21) {
      *param_1 = 0;
      return 0x80040009;
    }
  }
  return 0;
}




/* ==== __setargv @ 00519930 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 00519930-005199ca
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  ushort *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00537750,0x104);
  _DAT_0052ccb8 = &DAT_00537750;
  pbVar2 = &DAT_00537750;
  if (*DAT_00539904 != 0) {
    pbVar2 = DAT_00539904;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = FUN_0050e1c0(local_8 * 4 + local_4);
  if (puVar1 == (ushort *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,(undefined4 *)puVar1,(byte *)(puVar1 + local_8 * 2),&local_8,&local_4);
  _DAT_0052cca0 = puVar1;
  _DAT_0052cc9c = local_8 + -1;
  return local_8 + -1;
}



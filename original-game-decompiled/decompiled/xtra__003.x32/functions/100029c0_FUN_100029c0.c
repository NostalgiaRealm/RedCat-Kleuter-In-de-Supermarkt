
/* ==== FUN_100029c0 @ 100029c0 ==== 
 * signature: int __stdcall FUN_100029c0(char * param_1)
 * body: 100029c0-10002a17
 */

int FUN_100029c0(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char local_108 [4];
  char local_104 [260];
  
  pcVar1 = __fullpath(local_104,param_1,0x104);
  if (pcVar1 == (char *)0x0) {
    return 0;
  }
  __splitpath(local_104,local_108,(char *)0x0,(char *)0x0,(char *)0x0);
  iVar2 = _toupper((int)local_108[0]);
  return iVar2;
}




/* ==== FID_conflict:__utime @ 005115f0 ==== 
 * signature: undefined4 __cdecl FID_conflict:__utime(char * param_1, time_t * param_2)
 * body: 005115f0-0051162f
 * note: Library Function - Multiple Matches With Different Base Names  __utime  __wutime  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __utime
    __wutime
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl FID_conflict___utime(char *param_1,time_t *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FID_conflict___open(param_1,0x8002);
  if ((int)uVar1 < 0) {
    return 0xffffffff;
  }
  uVar2 = __futime(uVar1,param_2);
  FUN_005117e0(uVar1);
  return uVar2;
}



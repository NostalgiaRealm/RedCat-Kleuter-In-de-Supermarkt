
/* ==== ___sbh_release_region @ 10009f90 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 10009f90-10009fed
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_10014534 == param_1) {
    PTR_LOOP_10014534 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_10013d20) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_100164e0,0,param_1);
    return;
  }
  DAT_10014530 = 0;
  return;
}



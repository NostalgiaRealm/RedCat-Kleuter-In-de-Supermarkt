
/* ==== __fpcvt @ 00512ec0 ==== 
 * signature: undefined * __cdecl __fpcvt(int * param_1, size_t param_2, int * param_3, uint * param_4)
 * body: 00512ec0-00512f05
 * note: Library Function - Single Match  __fpcvt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fpcvt
   
   Library: Visual Studio 1998 Release */

undefined * __cdecl __fpcvt(int *param_1,size_t param_2,int *param_3,uint *param_4)

{
  STRFLT unaff_ESI;
  
  if (0x15a < (int)param_2) {
    param_2 = 0x15b;
  }
  __fptostr(&DAT_005374d8,param_2,(int)param_1,unaff_ESI);
  *param_4 = (uint)(*param_1 == 0x2d);
  *param_3 = param_1[1];
  return &DAT_005374d8;
}



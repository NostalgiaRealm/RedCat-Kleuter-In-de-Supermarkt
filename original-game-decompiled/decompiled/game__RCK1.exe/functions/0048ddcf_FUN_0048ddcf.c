
/* ==== FUN_0048ddcf @ 0048ddcf ==== 
 * signature: bool __stdcall FUN_0048ddcf(undefined4 param_1, int * param_2)
 * body: 0048ddcf-0048de08
 */

bool FUN_0048ddcf(undefined4 param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  int local_c;
  undefined4 local_8;
  
  bVar2 = DAT_00535df6 != (int *)0x0;
  if (bVar2) {
    local_8 = param_1;
    local_c = 6;
    iVar1 = FUN_00479498(DAT_00535df6,&local_c);
    *param_2 = iVar1;
  }
  return bVar2;
}



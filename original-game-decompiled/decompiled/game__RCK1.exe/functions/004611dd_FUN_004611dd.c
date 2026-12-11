
/* ==== FUN_004611dd @ 004611dd ==== 
 * signature: undefined __stdcall FUN_004611dd(undefined4 * param_1, short param_2, int param_3)
 * body: 004611dd-00461220
 */

void FUN_004611dd(undefined4 *param_1,short param_2,int param_3)

{
  uint *local_8;
  
  DAT_0052f748 = FUN_00412d03(DAT_0052e5d8,param_2,&local_8);
  if (DAT_0052f748 == 0) {
    DAT_0052f748 = FUN_0045e3d8(param_1,0x63636c20,param_3,local_8,'\0');
  }
  return;
}



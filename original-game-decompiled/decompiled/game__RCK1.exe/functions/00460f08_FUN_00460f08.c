
/* ==== FUN_00460f08 @ 00460f08 ==== 
 * signature: undefined __stdcall FUN_00460f08(undefined4 * param_1, char param_2)
 * body: 00460f08-00460f4d
 */

void FUN_00460f08(undefined4 *param_1,char param_2)

{
  int iVar1;
  uint *local_8;
  
  iVar1 = FUN_004b3554(DAT_0052e5d8,param_2,&local_8);
  DAT_0052f748 = (short)iVar1;
  if (DAT_0052f748 == 0) {
    DAT_0052f748 = FUN_0045e3d8(param_1,0x4d43734c,0x400,local_8,'\x01');
  }
  return;
}



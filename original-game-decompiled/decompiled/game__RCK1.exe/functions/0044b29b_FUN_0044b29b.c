
/* ==== FUN_0044b29b @ 0044b29b ==== 
 * signature: int __stdcall FUN_0044b29b(short * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0044b29b-0044b300
 */

int FUN_0044b29b(short *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_4c [56];
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_0044b82a(param_1,(int)local_4c);
  if (iVar1 == 0) {
    local_8 = FUN_00416997((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    local_c = 0;
    local_14 = param_2;
    local_10 = param_3;
    FUN_00456745(param_3);
    iVar1 = FUN_00417f0d(local_8,0x25,&local_14,0);
    FUN_0044b90a((int)local_4c);
  }
  return iVar1;
}



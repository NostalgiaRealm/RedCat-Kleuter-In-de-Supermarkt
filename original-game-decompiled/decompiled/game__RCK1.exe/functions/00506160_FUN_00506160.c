
/* ==== FUN_00506160 @ 00506160 ==== 
 * signature: int __cdecl FUN_00506160(undefined4 param_1, uint * param_2, uint * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 00506160-0050619d
 */

int __cdecl
FUN_00506160(undefined4 param_1,uint *param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  
  iVar1 = FUN_00505f30(param_2);
  if (iVar1 == 0) {
    if (param_3 != (uint *)0x0) {
      *param_3 = *param_2;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0x80;
    }
    iVar1 = 0;
  }
  return iVar1;
}



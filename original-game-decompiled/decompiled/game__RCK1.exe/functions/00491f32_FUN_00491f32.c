
/* ==== FUN_00491f32 @ 00491f32 ==== 
 * signature: undefined4 __stdcall FUN_00491f32(undefined4 * param_1, short param_2)
 * body: 00491f32-00491f7a
 */

int FUN_00491f32(undefined4 *param_1,short param_2)

{
  char cVar1;
  uint3 extraout_var;
  undefined4 local_10;
  undefined4 *local_c;
  int local_8;
  int iVar2;
  
  local_c = param_1;
  local_10 = 6;
  cVar1 = FUN_00491b79(param_1,(int)*(short *)(&DAT_0052a630 + param_2 * 2),1,&local_10,
                       (undefined4 *)0x0,&local_8);
  iVar2 = CONCAT31(extraout_var,cVar1);
  if ((cVar1 != '\0') || (iVar2 = (uint)extraout_var << 8, local_8 != 0)) {
    iVar2 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return iVar2;
}



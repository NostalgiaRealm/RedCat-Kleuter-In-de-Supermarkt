
/* ==== FUN_004322b2 @ 004322b2 ==== 
 * signature: undefined __stdcall FUN_004322b2(short * param_1)
 * body: 004322b2-004322fa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004322b2(short *param_1)

{
  ushort uVar1;
  
  uVar1 = FUN_004dd817((ushort *)&DAT_00532b46);
  if ((char)uVar1 == '\0') {
    FUN_004e0245((short *)&DAT_00532b46,param_1,(short *)&DAT_00532b46);
  }
  else {
    _DAT_00532b46 = *(undefined4 *)param_1;
    _DAT_00532b4a = *(undefined4 *)(param_1 + 2);
  }
  FUN_004dfc5f((short *)&DAT_00532b46,(short *)&DAT_00532b3a,(short *)&DAT_00532b46);
  return;
}



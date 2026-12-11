
/* ==== FUN_004ee027 @ 004ee027 ==== 
 * signature: undefined __stdcall FUN_004ee027(int * param_1, int param_2, undefined1 * param_3)
 * body: 004ee027-004ee077
 */

void FUN_004ee027(int *param_1,int param_2,undefined1 *param_3)

{
  uint *puVar1;
  uint _Size;
  
  puVar1 = (uint *)(*(int *)(*param_1 + 0x1c + param_2 * 8) + **(int **)(*param_1 + 0x14));
  _Size = *puVar1;
  if (0x104 < (int)_Size) {
    _Size = 0x104;
  }
  FID_conflict__memcpy(param_3 + 1,puVar1 + 1,_Size);
  param_3[(_Size & 0xffff) + 1] = 0;
  if (0xfe < (ushort)_Size) {
    _Size = 0xff;
  }
  *param_3 = (char)_Size;
  return;
}



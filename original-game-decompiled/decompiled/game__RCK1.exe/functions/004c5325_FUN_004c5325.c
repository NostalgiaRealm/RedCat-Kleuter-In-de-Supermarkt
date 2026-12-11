
/* ==== FUN_004c5325 @ 004c5325 ==== 
 * signature: undefined __stdcall FUN_004c5325(int param_1, ushort * param_2, undefined2 * param_3)
 * body: 004c5325-004c53a9
 */

void FUN_004c5325(int param_1,ushort *param_2,undefined2 *param_3)

{
  uint uVar1;
  undefined4 local_c;
  int local_8;
  
  if (((((short)*(ushort *)(param_1 + 4) < 0) && (*(short *)(param_1 + 0xe) == -0x4000)) &&
      ((*(byte *)(param_1 + 0x32) & 0x20) != 0)) && (*(int *)(param_1 + 0x48) != 0)) {
    FUN_004c8550(param_1,&local_8,&local_c);
    uVar1 = FUN_004cda6d((ushort)*(undefined4 *)(local_8 + 4),*(ushort *)(local_8 + 0xe));
    *param_2 = (ushort)uVar1;
    *param_3 = *(undefined2 *)(local_8 + 0xe);
  }
  else {
    *param_2 = *(ushort *)(param_1 + 4) & 0x3fff;
    if (*(short *)(param_1 + 4) < 0) {
      *param_3 = *(undefined2 *)(param_1 + 0x20);
    }
    else {
      *param_3 = 1;
    }
  }
  return;
}



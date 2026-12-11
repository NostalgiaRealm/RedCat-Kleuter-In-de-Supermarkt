
/* ==== FUN_0049aa15 @ 0049aa15 ==== 
 * signature: undefined __stdcall FUN_0049aa15(undefined1 * param_1)
 * body: 0049aa15-0049aaaf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049aa15(undefined1 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  short local_14 [3];
  undefined4 local_e;
  
  cVar1 = FUN_00459271(0x18,local_14);
  if (cVar1 != '\0') {
    if ((local_14[0] == 3) || (local_14[0] == 5)) {
      _DAT_00532c34 = DAT_00532c36;
      DAT_00532c36 = (ushort)local_14._2_4_ & 0xff;
      DAT_00532c1e = local_e;
      DAT_00532c38 = SUB42(local_14._2_4_,1) & 0xff;
      uVar2 = FUN_004e9c62(0x16);
      DAT_00532c32 = (undefined2)uVar2;
    }
    else {
      DAT_00532c36 = 0;
    }
  }
  if ((short)DAT_00532c36 < 1) {
    param_1[1] = 0;
    *param_1 = 0;
  }
  else {
    param_1[1] = (undefined1)DAT_00532c36;
    *param_1 = 1;
    param_1[2] = 0;
  }
  return;
}



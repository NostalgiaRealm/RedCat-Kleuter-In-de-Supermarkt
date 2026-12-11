
/* ==== FUN_00496c4f @ 00496c4f ==== 
 * signature: undefined __stdcall FUN_00496c4f(byte * param_1)
 * body: 00496c4f-00496cb7
 */

void FUN_00496c4f(byte *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0045f3d6(DAT_00535e00,
                       *(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x148 +
                               *DAT_0052b1c0),param_1);
  if ((char)uVar1 == '\0') {
    FUN_004ba899((int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + *DAT_0052b1c0 + -0x13a),
                 param_1,0x104);
  }
  return;
}



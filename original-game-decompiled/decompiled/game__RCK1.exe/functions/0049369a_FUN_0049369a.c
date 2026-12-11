
/* ==== FUN_0049369a @ 0049369a ==== 
 * signature: int __stdcall FUN_0049369a(short param_1)
 * body: 0049369a-004936dd
 */

int FUN_0049369a(short param_1)

{
  if (param_1 == 0) {
    param_1 = *(short *)((int)DAT_0052e5d8 + 6);
  }
  FUN_004162cb(param_1);
  return (int)*(short *)(*(short *)(param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                        *DAT_0052b1c0);
}



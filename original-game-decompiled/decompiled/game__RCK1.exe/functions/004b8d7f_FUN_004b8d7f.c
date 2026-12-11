
/* ==== FUN_004b8d7f @ 004b8d7f ==== 
 * signature: byte __stdcall FUN_004b8d7f(HMENU param_1, short param_2, undefined1 * param_3)
 * body: 004b8d7f-004b8de1
 */

byte FUN_004b8d7f(HMENU param_1,short param_2,undefined1 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  
  uVar1 = GetMenuStringA(param_1,(int)(short)(param_2 + -1),param_3 + 1,0x104,0x400);
  uVar4 = 0;
  uVar2 = uVar1;
  if (0 < (int)uVar1) {
    do {
      uVar2 = uVar4;
      if (param_3[uVar4 + 1] == '\t') break;
      uVar4 = uVar4 + 1;
      uVar2 = uVar1;
    } while ((int)uVar4 < (int)uVar1);
  }
  param_3[(uVar2 & 0xffff) + 1] = 0;
  uVar3 = (undefined1)uVar2;
  if (0xfe < (ushort)uVar2) {
    uVar3 = 0xff;
  }
  *param_3 = uVar3;
  return -(uVar2 == 0) & 2;
}



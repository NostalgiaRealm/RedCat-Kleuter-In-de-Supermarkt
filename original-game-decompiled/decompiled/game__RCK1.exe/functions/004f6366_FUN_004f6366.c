
/* ==== FUN_004f6366 @ 004f6366 ==== 
 * signature: undefined1 __stdcall FUN_004f6366(short param_1)
 * body: 004f6366-004f63c9
 */

undefined1 FUN_004f6366(short param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_004b330a();
  if (param_1 < 6) {
    *(undefined1 *)(DAT_0052e5d8 + 0x277) = 0;
    FUN_00491890(DAT_0052f74a,
                 *(int *)(*(short *)((short)uVar2 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 +
                          -0x144 + *DAT_0052b1c0),param_1);
    uVar1 = *(undefined1 *)(DAT_0052e5d8 + 0x277);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



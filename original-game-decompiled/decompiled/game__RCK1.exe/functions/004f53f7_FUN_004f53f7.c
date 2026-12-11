
/* ==== FUN_004f53f7 @ 004f53f7 ==== 
 * signature: uint * __stdcall FUN_004f53f7(undefined4 param_1, short param_2)
 * body: 004f53f7-004f54b2
 */

uint * FUN_004f53f7(undefined4 param_1,short param_2)

{
  short sVar1;
  int *piVar2;
  uint *puVar3;
  int local_10 [2];
  uint *local_8;
  
  piVar2 = (int *)FUN_00417962(param_1);
  if (piVar2 == (int *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    sVar1 = *(short *)(DAT_0052e5d8 + 0x270);
    *(short *)(DAT_0052e5d8 + 0x270) = param_2;
    puVar3 = (uint *)FUN_00491ec6(piVar2);
    if (puVar3 != (uint *)0x0) {
      local_10[1] = 4;
      local_8 = (uint *)(param_2 + -5);
      FUN_00491ed2(puVar3,0x2bf,local_10 + 1);
      local_10[1] = 6;
      if (0x4c2 < *(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x140 +
                            *DAT_0052b1c0)) {
        local_8 = puVar3;
        FUN_00491b79(puVar3,0x1f7,1,local_10 + 1,(undefined4 *)0x0,local_10);
      }
      *(short *)(DAT_0052e5d8 + 0x270) = sVar1;
    }
  }
  return puVar3;
}



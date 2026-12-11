
/* ==== FUN_004c0b74 @ 004c0b74 ==== 
 * signature: uint * __stdcall FUN_004c0b74(void)
 * body: 004c0b74-004c0c30
 */

uint * FUN_004c0b74(void)

{
  undefined4 uVar1;
  bool bVar2;
  short sVar3;
  uint *puVar4;
  undefined3 extraout_var;
  short sVar5;
  short sStack_2;
  
  puVar4 = FUN_004ed027(1);
  if (DAT_0052e5d8[0xe] != 0) {
    sVar5 = 1;
    do {
      uVar1 = *(undefined4 *)(sVar5 * 0x10 + -0xc + *(int *)DAT_0052e5d8[0xe]);
      sVar3 = (short)uVar1;
      sStack_2 = (short)((uint)uVar1 >> 0x10);
      if ((((sStack_2 != 0) && (sStack_2 != -1)) && (0 < sVar3)) &&
         (((sVar3 <= *(short *)(*(int *)*DAT_0052e5d8 + 8) && (0 < sStack_2)) &&
          (sStack_2 <=
           *(short *)(*(short *)(sVar3 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                     *DAT_0052b1c0))))) {
        bVar2 = FUN_00417985(uVar1,0);
        if (CONCAT31(extraout_var,bVar2) == 0) {
          FUN_004ed0a3(puVar4,(int)sVar3 << 0x10 | (int)sStack_2);
        }
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < 9);
  }
  return puVar4;
}



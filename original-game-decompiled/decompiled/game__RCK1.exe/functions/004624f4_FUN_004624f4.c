
/* ==== FUN_004624f4 @ 004624f4 ==== 
 * signature: undefined1 __stdcall FUN_004624f4(uint * param_1, uint * param_2, int * param_3, char param_4)
 * body: 004624f4-004625ad
 */

undefined1 FUN_004624f4(uint *param_1,uint *param_2,int *param_3,char param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  short local_8;
  short sStack_6;
  
  uVar5 = 1;
  uVar1 = 1;
  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_004ed1db(param_3);
    uVar3 = FUN_00416997((short)((uint)iVar2 >> 0x10),(short)iVar2);
    while (iVar2 != -1) {
      local_8 = (short)uVar3;
      if ((((0 < local_8) && (local_8 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
          (sStack_6 = (short)((uint)uVar3 >> 0x10), 0 < sStack_6)) &&
         (sStack_6 <=
          *(short *)(*(short *)(local_8 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                    *DAT_0052b1c0))) {
        uVar4 = FUN_0046246f(param_1,param_2,uVar3,param_4);
        uVar5 = uVar4 & 0xff;
        if ((char)uVar4 == '\0') {
          return 0;
        }
      }
      uVar1 = (undefined1)uVar5;
      iVar2 = FUN_004ed203(param_3,iVar2);
      uVar3 = FUN_00416997((short)((uint)iVar2 >> 0x10),(short)iVar2);
    }
  }
  return uVar1;
}



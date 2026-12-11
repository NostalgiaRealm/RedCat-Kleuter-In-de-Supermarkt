
/* ==== FUN_004c8c08 @ 004c8c08 ==== 
 * signature: undefined __stdcall FUN_004c8c08(int param_1)
 * body: 004c8c08-004c8c89
 */

void FUN_004c8c08(int param_1)

{
  uint uVar1;
  RGBQUAD *pRVar2;
  undefined4 local_c;
  int local_8;
  
  if (((*(short *)(param_1 + 0xe) == -0x4000) && ((*(byte *)(param_1 + 0x32) & 0x20) != 0)) &&
     (*(int *)**(undefined4 **)(param_1 + 0x2a) != *(int *)(param_1 + 0x50))) {
    FUN_004c8550(param_1,&local_8,&local_c);
    pRVar2 = (RGBQUAD *)(local_8 + 0x28);
    FUN_004c8b5c((uint *)pRVar2,param_1,*(short *)(local_8 + 0xe));
    if ((*(byte *)(param_1 + 0x33) & 4) != 0) {
      uVar1 = FUN_004ca206(*(short *)(local_8 + 0xe));
      if ((short)uVar1 != 0) {
        FUN_004c85f3(1,param_1,*(HGDIOBJ *)(param_1 + 0x3c),uVar1 & 0xffff,pRVar2);
      }
    }
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)**(undefined4 **)(param_1 + 0x2a);
  }
  return;
}



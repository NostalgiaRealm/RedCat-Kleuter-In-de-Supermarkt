
/* ==== FUN_004f7f88 @ 004f7f88 ==== 
 * signature: undefined __stdcall FUN_004f7f88(void)
 * body: 004f7f88-004f8026
 */

void FUN_004f7f88(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  
  uVar2 = FUN_00459283();
  if (*(char *)((int)DAT_0052e5d8 + 0x9df) != '\0') {
    cVar1 = FUN_00458ff0();
    if (cVar1 != '\0') {
      *(uint *)((int)DAT_0052e5d8 + 0xae) = uVar2;
    }
  }
  if ((int)(*(int *)((int)DAT_0052e5d8 + 0xb2) + *(uint *)((int)DAT_0052e5d8 + 0xae)) < (int)uVar2)
  {
    sVar4 = 5;
    *(uint *)((int)DAT_0052e5d8 + 0xae) = uVar2;
    uVar3 = FUN_004b330a();
    FUN_00491890(DAT_0052f74a,
                 *(int *)(*(short *)((short)uVar3 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 +
                          -0x144 + *DAT_0052b1c0),sVar4);
    FUN_004f62f5(5,'\0');
    uVar2 = FUN_00459283();
    *(uint *)((int)DAT_0052e5d8 + 0xae) = uVar2;
  }
  return;
}




/* ==== FUN_00414666 @ 00414666 ==== 
 * signature: uint __stdcall FUN_00414666(int * param_1, uint * param_2)
 * body: 00414666-0041475c
 */

uint FUN_00414666(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  short sStack_12;
  short sStack_a;
  undefined2 local_8;
  short sStack_6;
  
  uVar1 = FUN_00416997(0xffff,0);
  local_8 = (undefined2)uVar1;
  sStack_6 = (short)((uint)uVar1 >> 0x10);
  while (piVar2 = FUN_004b96f7(CONCAT22(sStack_6,local_8),0), piVar2 != (int *)0x0) {
    uVar3 = FUN_004145f7(param_1,piVar2);
    if ((char)uVar3 != '\0') goto LAB_0041474b;
    sStack_6 = sStack_6 + -1;
  }
  sStack_6 = -0x65;
  piVar2 = FUN_004b96f7(CONCAT22(0xff9b,local_8),0);
  uVar3 = FUN_004145f7(param_1,piVar2);
  if ((char)uVar3 == '\0') {
    sStack_6 = -100;
    piVar2 = FUN_004b96f7(CONCAT22(0xff9c,local_8),0);
    uVar3 = FUN_004145f7(param_1,piVar2);
    if ((char)uVar3 == '\0') {
      uVar1 = FUN_004b4947(4);
      sStack_a = (short)((uint)uVar1 >> 0x10);
      uVar3 = DAT_00532d7e;
      sStack_12 = sStack_a;
      do {
        DAT_00532d7e = uVar3;
        if (sStack_12 == 0) {
          *param_2 = uVar3;
          return uVar3 & 0xffffff00;
        }
        uVar4 = FUN_004200d2(uVar1,&sStack_a);
        if ((char)uVar4 != '\0') {
          iVar5 = FUN_00417827(uVar1);
          uVar3 = FUN_004145f7(param_1,*(int **)(iVar5 + 0x14));
          FUN_00420028(uVar1,sStack_a);
          if ((char)uVar3 != '\0') {
            local_8 = (undefined2)uVar1;
            sStack_6 = (short)((uint)uVar1 >> 0x10);
            break;
          }
        }
        uVar1 = FUN_004b499d(uVar1,4);
        sStack_12 = (short)((uint)uVar1 >> 0x10);
        uVar3 = DAT_00532d7e;
      } while( true );
    }
  }
LAB_0041474b:
  *param_2 = CONCAT22(sStack_6,local_8);
  return CONCAT31((int3)(CONCAT22(sStack_6,local_8) >> 8),1);
}



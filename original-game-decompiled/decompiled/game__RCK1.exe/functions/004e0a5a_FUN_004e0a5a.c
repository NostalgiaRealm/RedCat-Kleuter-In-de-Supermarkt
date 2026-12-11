
/* ==== FUN_004e0a5a @ 004e0a5a ==== 
 * signature: undefined __stdcall FUN_004e0a5a(int param_1)
 * body: 004e0a5a-004e0b14
 */

void FUN_004e0a5a(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_4 [4];
  
  if (param_1 == 0) {
    uVar4 = 0x80040006;
  }
  else {
    piVar1 = *(int **)(param_1 + 0x118);
    piVar2 = (int *)(param_1 + 0x11c);
    if (*piVar2 == 0) {
      uVar4 = (**(code **)(*piVar1 + 0x18))(piVar1,0,piVar2);
      if (uVar4 == 0) {
        iVar3 = 1;
        if (*(int *)(param_1 + 0x120) != -1) {
          iVar3 = *(int *)(param_1 + 0x120);
        }
        uVar4 = (**(code **)(*(int *)*piVar2 + 0xc))
                          ((int *)*piVar2,iVar3,2 - (uint)(*(short *)(param_1 + 4) == 4));
        if ((uVar4 != 0) && (*(int *)(param_1 + 0x120) == -1)) {
          (**(code **)(*piVar1 + 0x1c))(piVar1,auStack_4);
          uVar4 = (**(code **)(*(int *)*piVar2 + 0xc))((int *)*piVar2,0,1);
        }
      }
    }
    else {
      uVar4 = 0;
    }
  }
  if (uVar4 != 0) {
    piVar2 = *(int **)(param_1 + 0x11c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(int *)(param_1 + 0x11c) = 0;
    }
  }
  FUN_004e059b(uVar4);
  return;
}



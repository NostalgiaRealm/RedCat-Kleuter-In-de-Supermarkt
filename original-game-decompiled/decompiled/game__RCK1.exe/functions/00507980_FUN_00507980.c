
/* ==== FUN_00507980 @ 00507980 ==== 
 * signature: undefined __stdcall FUN_00507980(undefined4 * param_1)
 * body: 00507980-00507aa0
 */

void FUN_00507980(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    piVar4 = (int *)*param_1;
  }
  piVar1 = (int *)piVar4[3];
  if (piVar4 != (int *)0x0) {
    FUN_00508ab0((int)piVar4);
    piVar2 = (int *)piVar4[0xc];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      piVar4[0xc] = 0;
    }
    if ((piVar4[8] != 0) && (piVar2 = (int *)piVar4[5], piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x34))(piVar2,piVar4[8],piVar4[9]);
    }
    if (piVar4[5] != 0) {
      do {
        iVar3 = (**(code **)(*(int *)piVar4[5] + 8))((int *)piVar4[5]);
      } while (iVar3 != 0);
      piVar4[5] = 0;
    }
    piVar2 = (int *)*piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,0,0);
    }
    if (piVar4[4] != 0) {
      do {
        iVar3 = (**(code **)(*(int *)piVar4[4] + 8))((int *)piVar4[4]);
      } while (iVar3 != 0);
      piVar4[4] = 0;
    }
    FUN_00509110(piVar4 + 7,piVar1);
    FUN_00401820((int)piVar4);
    piVar2 = (int *)*piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x20))(piVar2);
      do {
        iVar3 = (**(code **)(*(int *)*piVar4 + 8))((int *)*piVar4);
      } while (iVar3 != 0);
      *piVar4 = 0;
    }
    piVar2 = piVar4 + 2;
    if ((int *)*piVar2 != (int *)0x0) {
      FUN_00506120(piVar4,(int *)*piVar2);
      FUN_00506050((int)piVar4,piVar2);
      *piVar2 = 0;
    }
    (**(code **)(*piVar1 + 0x10))(piVar1,piVar4[8]);
    FUN_00508370(piVar4 + 9);
    (**(code **)(*piVar1 + 0x10))(piVar1,piVar4);
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_1 = 0;
  }
  return;
}



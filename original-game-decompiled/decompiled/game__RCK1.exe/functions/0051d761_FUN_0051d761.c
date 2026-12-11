
/* ==== FUN_0051d761 @ 0051d761 ==== 
 * signature: undefined2 __stdcall FUN_0051d761(int * param_1, int param_2)
 * body: 0051d761-0051d839
 */

undefined2 FUN_0051d761(int *param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  undefined2 uVar7;
  
  if (param_2 == 0) {
    uVar7 = 0;
    FUN_0051d2d1((int)param_1);
  }
  else {
    uVar4 = 0;
    FUN_0051db16((int)param_1);
    FUN_0051d2d1((int)param_1);
    uVar2 = *(ushort *)((int)param_1 + 0x97a);
    if (uVar2 != 0) {
      do {
        uVar6 = 0;
        do {
          iVar3 = *(int *)((int)param_1 + uVar6 * 4 + (uint)uVar4 * 0xb2 + 0x984);
          if (iVar3 == 0) break;
          if (iVar3 == param_2) {
            uVar7 = 1;
            goto LAB_0051d81e;
          }
          uVar5 = (short)uVar6 + 1;
          uVar6 = (uint)uVar5;
        } while (uVar5 < 0x24);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar2);
    }
    uVar4 = 0;
    if ((short)param_1[0xb] != 0) {
      do {
        uVar6 = 0;
        piVar1 = param_1 + (uint)uVar4 * 0x25 + 0xc;
        if (uVar2 != 0) {
          do {
            if (((piVar1[uVar6 + 0x15] != 0) && (piVar1[uVar6 + 0xd] == param_2)) &&
               (((*piVar1 == 4 && ((*(byte *)(piVar1 + 5) & 1) == 0)) || (*piVar1 == 2)))) {
              uVar7 = 2;
              goto LAB_0051d81e;
            }
            uVar5 = (short)uVar6 + 1;
            uVar6 = (uint)uVar5;
          } while (uVar5 < uVar2);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 0xb));
    }
    uVar7 = 0;
  }
LAB_0051d81e:
  FUN_0051d3f3(param_1);
  return uVar7;
}



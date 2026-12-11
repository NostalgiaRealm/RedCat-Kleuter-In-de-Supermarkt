
/* ==== FUN_00424fd6 @ 00424fd6 ==== 
 * signature: uint __stdcall FUN_00424fd6(int param_1, undefined4 * param_2)
 * body: 00424fd6-0042505f
 */

uint FUN_00424fd6(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_c [2];
  
  iVar1 = *(int *)(param_1 + 0xe);
  uVar3 = FUN_00426626(param_1,local_c);
  if ((short)uVar3 == 0) {
    do {
      if (local_c[0] == 0x696d6170) break;
      uVar3 = FUN_00424f77(param_1,local_c);
    } while ((short)uVar3 == 0);
    if ((short)uVar3 == 0) {
      uVar3 = FUN_004e081e(iVar1,8);
      if ((short)uVar3 == 0) {
        uVar3 = FUN_004e07a1(iVar1,param_2,0x18);
        if ((short)uVar3 == 0) {
          if (*(char *)(param_1 + 0x84) != '\0') {
            FUN_00424fc1(param_2);
          }
          iVar2 = param_2[1];
          if ((iVar2 == -1) || (iVar2 == 0)) {
            uVar3 = CONCAT22((short)((uint)iVar2 >> 0x10),0xcf);
          }
          else {
            uVar3 = FUN_004e07f7(iVar1,iVar2);
          }
        }
      }
    }
  }
  return uVar3;
}



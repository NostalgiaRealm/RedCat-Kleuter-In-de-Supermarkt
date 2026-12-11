
/* ==== FUN_004b3f3d @ 004b3f3d ==== 
 * signature: short __stdcall FUN_004b3f3d(int * param_1, int param_2)
 * body: 004b3f3d-004b3fb5
 */

short FUN_004b3f3d(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  
  sVar3 = 1;
  if (0 < *(int *)(*DAT_0052b1c0 + 8)) {
    do {
      iVar1 = sVar3 * 0x168 + -0x154 + *DAT_0052b1c0;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
        if (param_2 == -1) {
          uVar2 = FUN_004bafce((int *)(iVar1 + 0x1a),param_1);
          if ((char)uVar2 != '\0') {
            return sVar3;
          }
        }
        else if (*(int *)(iVar1 + 0x14a) == param_2) {
          return sVar3;
        }
      }
      sVar3 = sVar3 + 1;
    } while ((int)sVar3 <= *(int *)(*DAT_0052b1c0 + 8));
  }
  return 0;
}



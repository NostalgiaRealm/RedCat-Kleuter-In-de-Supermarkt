
/* ==== FUN_0042510d @ 0042510d ==== 
 * signature: undefined4 __stdcall FUN_0042510d(int param_1, int param_2)
 * body: 0042510d-0042518c
 */

undefined4 FUN_0042510d(int param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_2) {
    do {
      piVar2 = (int *)FUN_0042645d(param_1,iVar3);
      uVar1 = *(ushort *)(piVar2 + 3);
      *(ushort *)(piVar2 + 3) = uVar1 & 0x7f1f;
      if (iVar3 < 3) {
        if (*piVar2 == 0x52494658) {
          *(int *)(param_1 + 0x38) = piVar2[1] + 8;
        }
        piVar2[4] = 0;
      }
      else {
        if ((uVar1 & 4) == 0) {
          piVar2[4] = 0;
        }
        if (piVar2[1] == -1) {
          piVar2[1] = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  while (iVar3 = FUN_0042550f(param_1), iVar3 != -1) {
    FUN_0042530e(param_1,iVar3);
  }
  *(undefined2 *)(param_1 + 0x80) = 0;
  return 0xffff0000;
}



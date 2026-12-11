
/* ==== FUN_004cb97f @ 004cb97f ==== 
 * signature: int * __stdcall FUN_004cb97f(int * param_1, ushort param_2, int param_3)
 * body: 004cb97f-004cba32
 */

int * FUN_004cb97f(int *param_1,ushort param_2,int param_3)

{
  undefined1 uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  ushort uVar6;
  
  uVar3 = (uint)param_2 * 8 + 8;
  if (param_1 == (int *)0x0) {
    param_1 = FUN_004a8bb7(uVar3);
  }
  else {
    uVar3 = FUN_004a8dfd(param_1,uVar3);
    if ((char)uVar3 == '\0') {
      return param_1;
    }
  }
  uVar6 = 0;
  if ((param_1 != (int *)0x0) && (puVar2 = (ushort *)*param_1, puVar2 != (ushort *)0x0)) {
    iVar4 = FUN_004dd99e();
    *(int *)puVar2 = iVar4;
    puVar2[2] = 0;
    puVar2[3] = param_2 - 1;
    puVar5 = (undefined1 *)(param_3 + -4 + (uint)param_2 * 4);
    if (param_2 != 0) {
      do {
        puVar2[4] = uVar6;
        uVar6 = uVar6 + 1;
        puVar2[5] = CONCAT11(puVar5[2],puVar5[2]);
        puVar2[6] = CONCAT11(puVar5[1],puVar5[1]);
        uVar1 = *puVar5;
        puVar5 = puVar5 + -4;
        puVar2[7] = CONCAT11(uVar1,uVar1);
        puVar2 = puVar2 + 4;
      } while (uVar6 < param_2);
    }
  }
  return param_1;
}




/* ==== FUN_00481753 @ 00481753 ==== 
 * signature: undefined __stdcall FUN_00481753(uint * param_1)
 * body: 00481753-004817c3
 */

void FUN_00481753(uint *param_1)

{
  int iVar1;
  short sVar2;
  undefined4 *puVar3;
  int **ppiVar4;
  int *local_1c [5];
  short local_6;
  
  local_6 = *(short *)(*param_1 + 8);
  sVar2 = 0;
  if (0 < local_6) {
    do {
      puVar3 = (undefined4 *)(sVar2 * 0x16 + 0x16 + *param_1);
      ppiVar4 = local_1c;
      for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
        *ppiVar4 = (int *)*puVar3;
        puVar3 = puVar3 + 1;
        ppiVar4 = ppiVar4 + 1;
      }
      *(undefined2 *)ppiVar4 = *(undefined2 *)puVar3;
      if (local_1c[2] != (int *)0x0) {
        FUN_00481708(local_1c[2]);
        FUN_0047a950(local_1c[3]);
        FUN_00483cb1((int *)param_1,sVar2);
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < local_6);
  }
  FUN_0050472d(param_1);
  return;
}




/* ==== FUN_004d86f7 @ 004d86f7 ==== 
 * signature: undefined __stdcall FUN_004d86f7(undefined4 * param_1, int * param_2)
 * body: 004d86f7-004d87a9
 */

void FUN_004d86f7(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  HBITMAP pHVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar7 = (undefined4 *)*param_1;
  uVar1 = *(undefined4 *)((int)puVar7 + 6);
  puVar2 = (undefined2 *)*param_2;
  *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((int)puVar7 + 2);
  *(undefined4 *)(puVar2 + 3) = uVar1;
  if (DAT_0052bf1c == *(int *)((int)puVar7 + 10)) {
    FUN_004d8374(param_2);
  }
  else if (DAT_0052bf20 == *(int *)((int)puVar7 + 10)) {
    FUN_004d8374(param_2);
    *puVar2 = 0x14;
    uVar4 = FUN_004a8dfd(param_2,0x16);
    if ((char)uVar4 != '\0') {
      puVar3 = (undefined4 *)*param_2;
      puVar8 = puVar3;
      for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
      if (*(HANDLE *)((int)puVar3 + 0x12) == (HANDLE)0x0) {
        if (*(int *)(*param_2 + 0xe) != 0) {
          FUN_004a928e((int *)((int)puVar3 + 0xe));
        }
      }
      else {
        pHVar5 = FUN_004c8686(*(HANDLE *)((int)puVar3 + 0x12));
        *(HBITMAP *)((int)puVar3 + 0x12) = pHVar5;
      }
    }
  }
  else {
    FUN_004d8374(param_2);
    if (*(int *)(puVar2 + 5) == DAT_0052bf1c) {
      FUN_004d832a(param_2);
    }
    CombineRgn(*(HRGN *)(puVar2 + 5),*(HRGN *)((int)puVar7 + 10),*(HRGN *)((int)puVar7 + 10),5);
  }
  return;
}



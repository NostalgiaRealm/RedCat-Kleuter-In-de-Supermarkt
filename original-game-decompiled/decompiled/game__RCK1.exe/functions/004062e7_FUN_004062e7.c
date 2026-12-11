
/* ==== FUN_004062e7 @ 004062e7 ==== 
 * signature: undefined __stdcall FUN_004062e7(int * param_1, ushort * param_2)
 * body: 004062e7-0040636f
 */

void FUN_004062e7(int *param_1,ushort *param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined *local_8;
  
  iVar1 = *param_1;
  puVar2 = *(undefined **)(iVar1 + 8);
  if (puVar2 == (undefined *)0x0) {
    uVar3 = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)(param_2 + 2) = uVar3;
    uVar4 = FUN_004dd817(param_2);
    if ((char)uVar4 != '\0') {
      uVar3 = *(undefined4 *)(*param_1 + 0x38);
      *(undefined4 *)param_2 = *(undefined4 *)(*param_1 + 0x34);
      *(undefined4 *)(param_2 + 2) = uVar3;
    }
  }
  else {
    FUN_004dda4b(&local_8);
    FUN_004e006e(puVar2);
    uVar3 = *(undefined4 *)(puVar2 + 0x14);
    *(undefined4 *)param_2 = *(undefined4 *)(puVar2 + 0x10);
    *(undefined4 *)(param_2 + 2) = uVar3;
    FUN_004ddaae((short *)param_2);
    FUN_004ddaae((short *)(param_2 + 2));
    FUN_00501af0((short *)param_2);
    FUN_00501af0((short *)(param_2 + 2));
    FUN_004e006e(local_8);
  }
  return;
}



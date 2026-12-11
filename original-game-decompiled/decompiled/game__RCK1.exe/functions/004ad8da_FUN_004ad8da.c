
/* ==== FUN_004ad8da @ 004ad8da ==== 
 * signature: undefined __fastcall FUN_004ad8da(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004ad8da-004ad935
 */

void __fastcall FUN_004ad8da(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint uVar5;
  
  puVar1 = (ushort *)(param_3 + 1);
  if ((*(byte *)((int)param_3 + 5) & 0x80) == 0) {
    uVar5 = FUN_004ad84f(param_1,param_2,(int)param_3 + 6,1);
    *puVar1 = (ushort)uVar5;
  }
  else {
    iVar2 = *(int *)*param_3;
    uVar5 = FUN_004ad84f(param_1,param_2,iVar2 + 6,*(short *)(iVar2 + 0x20));
    uVar4 = (ushort)uVar5 | 0x8000;
    *(ushort *)(iVar2 + 4) = uVar4;
    *puVar1 = uVar4;
    uVar3 = *(undefined4 *)(iVar2 + 10);
    *(undefined4 *)((int)param_3 + 6) = *(undefined4 *)(iVar2 + 6);
    *(undefined4 *)((int)param_3 + 10) = uVar3;
  }
  FUN_004ad82f((short *)((int)param_3 + 6),*puVar1);
  return;
}



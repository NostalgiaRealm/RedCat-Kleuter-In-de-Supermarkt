
/* ==== FUN_004d4c0a @ 004d4c0a ==== 
 * signature: uint * __stdcall FUN_004d4c0a(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 004d4c0a-004d4c9c
 */

uint * FUN_004d4c0a(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar2 = thunk_FUN_004299c9();
  if (puVar2 != (uint *)0x0) {
    uVar1 = *puVar2;
    *(undefined4 *)(uVar1 + 6) = param_1;
    *(undefined4 *)(uVar1 + 10) = param_2;
    *(undefined2 *)(*puVar2 + 0x20) = 1;
    *(undefined2 *)(*puVar2 + 0x24) = 1;
    FUN_00429cd6(*(uint **)(*puVar2 + 0x2a));
    puVar3 = FUN_00429c37(1);
    *(undefined4 **)(*puVar2 + 0x2a) = puVar3;
    FUN_004cad4b(1,param_2._2_2_ - param_1._2_2_,(ushort *)(*puVar2 + 4));
    if (param_3 != 0) {
      puVar3 = (undefined4 *)*puVar2;
      uVar4 = FUN_004a8cc2(((int)(short)param_2 - (int)(short)param_1) * (int)*(short *)(puVar3 + 1)
                          );
      *puVar3 = uVar4;
      if (*(int *)*puVar2 == 0) {
        FUN_0042ac94(puVar2);
        puVar2 = (uint *)0x0;
      }
    }
  }
  return puVar2;
}



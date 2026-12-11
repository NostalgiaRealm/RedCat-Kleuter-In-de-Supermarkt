
/* ==== FUN_004df20a @ 004df20a ==== 
 * signature: undefined __stdcall FUN_004df20a(undefined2 * param_1)
 * body: 004df20a-004df310
 */

void FUN_004df20a(undefined2 *param_1)

{
  ushort uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  _memset(param_1,0,0x6c);
  uVar1 = FUN_004db415((int)param_1);
  if (uVar1 != 0xffffffff) {
    DAT_0052bef4 = (byte *)(&DAT_00537870)[uVar1];
    *DAT_0052bef4 = *DAT_0052bef4 | 2;
    FUN_004df04e();
    DAT_00537970 = param_1;
    *DAT_0053855c = param_1;
    puVar2 = thunk_FUN_004299c9();
    *(uint *)*puVar2 = (uint)(uVar1 | 0x8000);
    *(uint **)(param_1 + 1) = puVar2;
    FUN_00429cd6(*(uint **)(*puVar2 + 0x2a));
    *(undefined4 *)(*puVar2 + 0x2a) =
         *(undefined4 *)(**(int **)(*(int *)*DAT_005385b0 + 0x16) + 0x2a);
    puVar3 = FUN_004a8bb7(0x1a);
    *(undefined4 **)(param_1 + 4) = puVar3;
    uVar4 = FUN_004d8a9f();
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    uVar4 = FUN_004d8a9f();
    *(undefined4 *)(param_1 + 0xe) = uVar4;
    *(undefined4 *)(param_1 + 0x10) = 0;
    puVar2 = thunk_FUN_00429b7d();
    FUN_004dd48d(puVar2);
    *(undefined4 *)(param_1 + 0x1d) = 0;
    puVar2 = thunk_FUN_00429b7d();
    FUN_004df487(puVar2);
    *(undefined4 *)(param_1 + 0x1f) = 0;
    puVar2 = thunk_FUN_00429b7d();
    FUN_004db7d4(puVar2);
    *(undefined4 *)(DAT_0052bef4 + 0x180) = *(undefined4 *)(param_1 + 0x1d);
    *(undefined4 *)(DAT_0052bef4 + 0x184) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(DAT_0052bef4 + 0x188) = *(undefined4 *)(param_1 + 0x1f);
    FUN_004de41d(param_1);
    FUN_004df13e();
  }
  return;
}



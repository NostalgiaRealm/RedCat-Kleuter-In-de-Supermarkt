
/* ==== FUN_0044424a @ 0044424a ==== 
 * signature: undefined __stdcall FUN_0044424a(int * param_1)
 * body: 0044424a-00444365
 */

void FUN_0044424a(int *param_1)

{
  uint uVar1;
  longlong lVar2;
  
  if (*(int *)(*param_1 + 0x7e) != 0) {
    FUN_00505986();
    FUN_00505ad8();
    lVar2 = __ftol();
    uVar1 = (uint)lVar2;
    if (uVar1 < *(uint *)(*param_1 + 0x6c)) {
      *(undefined4 *)(*param_1 + 0x70) = 0;
    }
    *(uint *)(*param_1 + 0x6c) = uVar1;
    while ((*(int *)(*param_1 + 0x70) < *(int *)**(undefined4 **)(*param_1 + 0x7e) &&
           (*(uint *)(*(int *)(*param_1 + 0x70) * 0x24 + 4 + **(int **)(*param_1 + 0x7e)) <= uVar1))
          ) {
      FUN_0042eeaa(*(undefined4 *)(*param_1 + 0x70),(int)*(short *)(*param_1 + 0x78),
                   (byte *)(*(int *)(*param_1 + 0x70) * 0x24 + **(int **)(*param_1 + 0x7e) + 8));
      *(int *)(*param_1 + 0x70) = *(int *)(*param_1 + 0x70) + 1;
      *(undefined4 *)(*param_1 + 0x74) = *(undefined4 *)(*param_1 + 0x70);
    }
  }
  return;
}




/* ==== FUN_004044d6 @ 004044d6 ==== 
 * signature: undefined __stdcall FUN_004044d6(undefined4 * param_1)
 * body: 004044d6-00404577
 */

void FUN_004044d6(undefined4 *param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined4 uVar3;
  int local_128 [70];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  piVar1 = (int *)*param_1;
  local_10 = 0;
  if (*(int *)((int)piVar1 + 0x26) == 0) {
    puVar2 = FUN_004041b4();
    *(uint **)((int)piVar1 + 0x26) = puVar2;
    if (puVar2 != (uint *)0x0) {
      uVar3 = FUN_0040447b(param_1[1],piVar1,local_128,&local_10);
      if ((char)uVar3 != '\0') {
        FUN_004042c1(local_10,local_128,*(int *)((int)piVar1 + 0x26),
                     (undefined4 *)((int)piVar1 + 0x2a),&local_c);
        if (DAT_0052f748 == 0) {
          FUN_004dedc3((short *)&local_c,-local_c._2_2_,-(short)local_c);
          piVar1[6] = local_c;
          piVar1[7] = local_8;
        }
        else {
          FUN_0050473d((undefined4 *)((int)piVar1 + 0x26));
        }
      }
    }
  }
  return;
}



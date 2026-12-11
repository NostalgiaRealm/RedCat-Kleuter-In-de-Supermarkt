
/* ==== FUN_004b9508 @ 004b9508 ==== 
 * signature: undefined4 __stdcall FUN_004b9508(ushort * param_1, undefined4 * param_2)
 * body: 004b9508-004b956f
 */

undefined4 FUN_004b9508(ushort *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 local_14 [4];
  
  if (((DAT_00532afe == '\0') || (uVar4 = 1, 1 < *(short *)(*DAT_00532a84 + 4))) ||
     ((short)DAT_005362b8 < 2)) {
    uVar4 = 0;
  }
  uVar3 = *param_1 & DAT_005362b8;
  *param_1 = uVar3;
  puVar2 = FUN_00436669(local_14,uVar3);
  uVar1 = *(undefined2 *)(puVar2 + 1);
  *param_2 = *puVar2;
  *(undefined2 *)(param_2 + 1) = uVar1;
  return uVar4;
}




/* ==== FUN_00440cc9 @ 00440cc9 ==== 
 * signature: undefined __stdcall FUN_00440cc9(void * param_1, ushort param_2)
 * body: 00440cc9-00440d56
 */

void FUN_00440cc9(void *param_1,ushort param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  if ((((DAT_0052c1b0 == 0) || (*(int *)(DAT_00537970 + 0x5c) != DAT_0052c1b0)) &&
      (puVar2 = *(uint **)(DAT_00537970 + 0x5c), puVar2 != (uint *)0x0)) && (*puVar2 != 0)) {
    iVar3 = FUN_004a8dd7((int)puVar2);
    uVar1 = iVar3 + (uint)param_2;
    uVar4 = FUN_004a8dfd(puVar2,uVar1);
    if ((char)uVar4 == '\0') {
      FUN_004a906a(puVar2);
    }
    else {
      FID_conflict__memcpy((void *)(*puVar2 + iVar3),param_1,(uint)param_2);
      *(short *)*puVar2 = (short)uVar1;
      FUN_00410816((undefined1 *)*puVar2);
      if (0x7fff < (int)uVar1) {
        *(uint *)(*puVar2 + 0x10) = uVar1;
        FUN_00410827((undefined1 *)(*puVar2 + 0x10));
      }
    }
  }
  return;
}



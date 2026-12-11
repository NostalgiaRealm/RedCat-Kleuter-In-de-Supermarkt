
/* ==== FUN_004b7422 @ 004b7422 ==== 
 * signature: undefined __stdcall FUN_004b7422(short param_1)
 * body: 004b7422-004b7467
 */

void FUN_004b7422(short param_1)

{
  uint *puVar1;
  int iVar2;
  
  if ((-1 < param_1) && (param_1 < 0x20)) {
    iVar2 = param_1 * 0xe;
    *(undefined2 *)(&DAT_00537da0 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_00537da2 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_00537da6 + iVar2) = 0;
    puVar1 = *(uint **)(&DAT_00537daa + iVar2);
    if (puVar1 != (uint *)0x0) {
      FUN_0042ac94(puVar1);
      *(undefined4 *)(&DAT_00537daa + iVar2) = 0;
    }
  }
  return;
}




/* ==== FUN_004f68d0 @ 004f68d0 ==== 
 * signature: undefined __stdcall FUN_004f68d0(short param_1, short param_2)
 * body: 004f68d0-004f6964
 */

void FUN_004f68d0(short param_1,short param_2)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int local_4;
  
  puVar3 = (uint *)0x0;
  if (DAT_00532c5a != '\0') {
    if (((1 < DAT_00532c5c) && (local_4 = FUN_0045e716(DAT_00532d7a,DAT_00532c5c), local_4 != 0)) &&
       (*(int **)(local_4 + 0x76) != (int *)0x0)) {
      puVar3 = FUN_0040680b(*(int **)(local_4 + 0x76));
    }
    if (((*(int **)(DAT_0052e5d8 + 0xaa) != (int *)0x0) &&
        (piVar1 = FUN_0049b10c(*(int **)(DAT_0052e5d8 + 0xaa),param_1), piVar1 != (int *)0x0)) &&
       (puVar2 = (uint *)FUN_0049b19e(piVar1,param_2 + -1), puVar2 != (uint *)0x0)) {
      FUN_004f5874(puVar2,'\0',0xffffffff);
    }
    if (puVar3 != (uint *)0x0) {
      FUN_0040685d(*(int **)(local_4 + 0x76),puVar3);
    }
  }
  return;
}



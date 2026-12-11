
/* ==== FUN_00483924 @ 00483924 ==== 
 * signature: undefined __stdcall FUN_00483924(int * param_1, short param_2)
 * body: 00483924-00483977
 */

void FUN_00483924(int *param_1,short param_2)

{
  short sVar1;
  uint *puVar2;
  short sVar3;
  
  sVar3 = 0;
  sVar1 = *(short *)(*param_1 + 8);
  if (0 < sVar1) {
    do {
      puVar2 = *(uint **)(sVar3 * 0xc + 0x60 + *param_1);
      if ((puVar2 != (uint *)0x0) && (*(short *)(*puVar2 + 0x16) == param_2)) {
        *(short *)(*puVar2 + 0x16) = -1;
        *(byte *)(*puVar2 + 0x26) = *(byte *)(*puVar2 + 0x26) | 0x80;
        FUN_00483978(puVar2);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar1);
  }
  return;
}



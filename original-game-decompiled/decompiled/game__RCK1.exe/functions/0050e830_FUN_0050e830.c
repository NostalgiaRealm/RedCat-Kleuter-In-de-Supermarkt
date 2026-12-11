
/* ==== FUN_0050e830 @ 0050e830 ==== 
 * signature: ushort __fastcall FUN_0050e830(int param_1, ushort param_2)
 * body: 0050e830-0050e8fe
 */

ushort __fastcall FUN_0050e830(int param_1,ushort param_2)

{
  ushort *puVar1;
  int *piVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  
  puVar1 = *(ushort **)(param_1 + 8);
  uVar3 = 0;
  puVar4 = puVar1;
  puVar5 = puVar1;
  if (puVar1 == (ushort *)0x0) {
    return 0;
  }
  do {
    if ((*(byte *)((int)puVar4 + 3) & 0x80) == 0) {
      uVar3 = FUN_0050eb90(*(int *)(puVar4 + 2),param_2,(ushort *)0x0);
      *puVar4 = (ushort)uVar3;
    }
    if (((puVar4[1] & 0x7fff) < (puVar5[1] & 0x7fff)) ||
       ((((puVar5[1] ^ puVar4[1]) & 0x7fff) == 0 && (*puVar5 < *puVar4)))) {
      puVar5 = puVar4;
    }
    puVar6 = puVar4;
  } while ((*puVar4 < param_2) &&
          (puVar4 = *(ushort **)(puVar4 + 4), puVar6 = puVar5, puVar1 != puVar4));
  do {
    if (*puVar6 < param_2) {
      if (*(ushort **)(puVar6 + 4) == puVar6) {
LAB_0050e8ed:
        *(ushort **)(param_1 + 8) = puVar6;
        return *puVar6;
      }
      piVar2 = *(int **)(puVar6 + 2);
      *puVar6 = 0;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(puVar6 + 4);
      uVar3 = FUN_0050e900(piVar2,param_2);
      if ((ushort)uVar3 == 0xffff) {
        puVar6 = *(ushort **)(param_1 + 8);
      }
      else {
        *puVar6 = (ushort)uVar3;
      }
    }
    if ((*(ushort **)(puVar6 + 4) == puVar6) || ((short)uVar3 != -1)) goto LAB_0050e8ed;
  } while( true );
}



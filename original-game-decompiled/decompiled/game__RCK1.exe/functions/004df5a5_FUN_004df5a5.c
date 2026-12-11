
/* ==== FUN_004df5a5 @ 004df5a5 ==== 
 * signature: undefined __stdcall FUN_004df5a5(uint * param_1, undefined4 * param_2)
 * body: 004df5a5-004df68e
 */

void FUN_004df5a5(uint *param_1,undefined4 *param_2)

{
  char cVar1;
  uint *puVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  char *pcVar6;
  char *pcVar7;
  short local_8;
  
  if (((param_2 != (undefined4 *)0x0) &&
      (*(short *)((int)param_1 + 2) < *(short *)((int)param_1 + 6))) &&
     ((short)*param_1 < (short)param_1[1])) {
    bVar3 = false;
    puVar2 = (uint *)*param_2;
    *puVar2 = **(uint **)((int)puVar2 + 0x4e);
    if (DAT_0052bee4 != 0) {
      pcVar7 = *(char **)((int)puVar2 + 0x32);
      sVar4 = (short)((int)*(short *)((int)puVar2 + 0x3e) - (int)*(short *)((int)puVar2 + 0x3a) >> 3
                     );
      local_8 = (short)puVar2[0xf] - (short)puVar2[0xe];
      do {
        sVar5 = sVar4;
        if (local_8 == 0) break;
        do {
          pcVar6 = pcVar7;
          if (sVar5 == 0) goto LAB_004df63f;
          pcVar6 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar6;
          sVar5 = sVar5 + -1;
        } while (cVar1 == -1);
        bVar3 = true;
LAB_004df63f:
        pcVar7 = pcVar6 + ((int)(short)(*(ushort *)((int)puVar2 + 0x36) & 0x3fff) - (int)sVar4);
        local_8 = local_8 + -1;
      } while (!bVar3);
    }
    if (bVar3) {
      FUN_004d50ed(puVar2,(uint *)((int)puVar2 + 0x32),(uint *)(DAT_00537970 + 2),
                   (uint *)((int)puVar2 + 6),(uint *)((int)puVar2 + 6),param_1);
    }
    else {
      FUN_004c589a(puVar2,(uint *)(DAT_00537970 + 2),(uint *)((int)puVar2 + 6),param_1,0,(uint *)0x0
                  );
    }
  }
  return;
}



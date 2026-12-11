
/* ==== FUN_0048383e @ 0048383e ==== 
 * signature: ushort __stdcall FUN_0048383e(int * param_1, ushort param_2)
 * body: 0048383e-0048390d
 */

ushort FUN_0048383e(int *param_1,ushort param_2)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  uint *puVar4;
  ushort *puVar5;
  short *psVar6;
  short sVar7;
  
  puVar4 = *(uint **)(*param_1 + 0x1e);
  if (puVar4 == (uint *)0x0) {
    sVar1 = *(short *)(*param_1 + 0x48);
    puVar4 = (uint *)FUN_0047313c(sVar1);
    if (puVar4 == (uint *)0x0) {
      return 0xffff;
    }
    *(uint **)(*param_1 + 0x1e) = puVar4;
    sVar2 = *(short *)(*param_1 + 0x14);
    if ((*(byte *)(*param_1 + 0x27) & 2) != 0) {
      puVar5 = FUN_004731d9(puVar4,0x37,'\x01',(ushort *)0x0);
      if (puVar5 != (ushort *)0x0) {
        puVar5[2] = 0;
        puVar5[3] = 0;
      }
      puVar5 = FUN_004731d9(puVar4,0x1c2,'\x01',(ushort *)0x0);
      if (puVar5 != (ushort *)0x0) {
        puVar5[2] = 0;
        puVar5[3] = 0;
      }
    }
    sVar7 = 0;
    if (0 < sVar1) {
      do {
        psVar6 = (short *)FUN_0048390e(param_1,sVar7);
        if (-1 < *psVar6) {
          uVar3 = FUN_0048380b(sVar2,*psVar6);
          puVar5 = FUN_004731d9(puVar4,uVar3,'\x01',(ushort *)0x0);
          if (puVar5 == (ushort *)0x0) break;
          *(int *)(puVar5 + 2) = (int)sVar7;
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < sVar1);
    }
  }
  puVar5 = FUN_004731d9(puVar4,param_2,'\0',(ushort *)0x0);
  if (puVar5 == (ushort *)0x0) {
    return 0xffff;
  }
  return puVar5[2];
}



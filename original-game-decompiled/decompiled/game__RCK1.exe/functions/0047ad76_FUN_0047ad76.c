
/* ==== FUN_0047ad76 @ 0047ad76 ==== 
 * signature: undefined __stdcall FUN_0047ad76(uint * param_1, uint * param_2)
 * body: 0047ad76-0047af10
 */

void FUN_0047ad76(uint *param_1,uint *param_2)

{
  ushort uVar1;
  bool bVar2;
  short sVar3;
  ushort *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  int *piVar7;
  void *_Dst;
  int local_18 [2];
  uint *local_10;
  int local_c;
  int local_8;
  
  local_10 = *(uint **)(*param_2 + 8);
  DAT_00535db0 = *(undefined4 *)(*param_2 + 4);
  while( true ) {
    if ((short)DAT_00535d0a < 1) {
      FUN_004825fe(0x19);
      return;
    }
    piVar7 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    local_c = *piVar7;
    local_8 = piVar7[1];
    bVar2 = FUN_004720a4(&local_c);
    if (!bVar2) {
      FUN_004825bf(0xb);
      return;
    }
    uVar1 = (ushort)local_8;
    puVar4 = FUN_004731d9(local_10,(ushort)local_8,'\0',(ushort *)0x0);
    if (puVar4 != (ushort *)0x0) {
      DAT_00535db4 = (undefined2)*(undefined4 *)(puVar4 + 2);
      if (param_1 == (uint *)0x0) {
        puVar6 = *(uint **)(*param_2 + 0xc);
        param_1 = param_2;
        if (puVar6 == (uint *)0x0) {
          puVar6 = (uint *)FUN_0047a7c4();
          *(uint **)(*param_2 + 0xc) = puVar6;
        }
      }
      else {
        puVar6 = *(uint **)(*param_1 + 8);
      }
      if ((puVar6 != (uint *)0x0) &&
         (puVar4 = FUN_004731d9(puVar6,0x3d,'\x01',(ushort *)0x0), puVar4 != (ushort *)0x0)) {
        puVar4[0] = 3;
        puVar4[1] = 0;
        *(uint **)(puVar4 + 2) = param_1;
      }
      DAT_00535d86 = 2;
      DAT_00535db8 = puVar6;
      return;
    }
    uVar5 = FUN_0047ac79(local_18,(int)(short)uVar1,param_1,(int *)param_2);
    sVar3 = (short)uVar5;
    if (sVar3 == 0) break;
    if (sVar3 == 1) {
      FUN_00483e1a(local_18);
      return;
    }
    if (sVar3 != 3) {
      return;
    }
    piVar7 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    FUN_004834fe(*piVar7,(uint *)piVar7[1]);
    _Dst = (void *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    FID_conflict__memcpy(_Dst,(void *)((int)_Dst + 8),(short)DAT_00535d0a * 8 - 8);
    DAT_00535d0a = DAT_00535d0a + -1;
    DAT_00535d02 = DAT_00535d02 + -8;
  }
  FUN_00483e1a((int *)0x0);
  return;
}



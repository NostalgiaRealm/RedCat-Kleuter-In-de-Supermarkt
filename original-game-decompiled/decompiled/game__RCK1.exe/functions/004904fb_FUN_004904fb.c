
/* ==== FUN_004904fb @ 004904fb ==== 
 * signature: undefined __stdcall FUN_004904fb(int * param_1, short param_2, undefined4 param_3, undefined * * param_4)
 * body: 004904fb-004907ba
 */

void FUN_004904fb(int *param_1,short param_2,undefined4 param_3,undefined **param_4)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 unaff_ESI;
  undefined4 uVar6;
  char cVar7;
  undefined **ppuVar8;
  undefined *local_1c;
  int local_18;
  short local_12;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  bVar1 = FUN_004827d7(param_1,&local_8);
  if (!bVar1) {
    return;
  }
  uVar2 = FUN_00490f35((short)local_8);
  if ((char)uVar2 == '\0') {
    return;
  }
  uVar4 = CONCAT22((short)((uint)unaff_ESI >> 0x10),param_2);
  cVar7 = (char)param_3;
  switch(param_2) {
  case 6:
    _memset(&local_12,0,10);
    if (cVar7 == '\0') {
      FUN_00497a4e((ushort)local_8,(undefined4 *)&local_12);
      FUN_00490280(param_4,&local_12);
    }
    else {
      uVar4 = FUN_004903fd(param_4,&local_12);
      if ((char)uVar4 != '\0') {
        FUN_00497a82((ushort)local_8,&local_12);
      }
    }
    break;
  case 0xf:
  case 0x10:
  case 0x14:
  case 0x15:
  case 0x27:
  case 0x28:
    uVar6 = FUN_00498295(local_8);
    if ((char)uVar6 != '\0') {
      uVar3 = FUN_00490802(param_2);
      FUN_0049a820(local_8,param_3,uVar3,(int)param_4);
      return;
    }
    uVar6 = FUN_00498271(local_8);
    if ((char)uVar6 == '\0') {
      FUN_004825bf(0x34);
    }
    if (param_2 == 0xf) {
      FUN_004901f1(local_8,uVar4,cVar7,(int *)param_4);
      return;
    }
  default:
    if (cVar7 == '\0') {
      ppuVar8 = param_4 + 1;
      uVar6 = 0;
    }
    else {
      bVar1 = FUN_004827d7((int *)param_4,(int *)&local_1c);
      if (!bVar1) {
        return;
      }
      ppuVar8 = &local_1c;
      uVar6 = 1;
    }
    goto LAB_004907ab;
  case 0x21:
    if (cVar7 == '\0') {
      FUN_00498125((ushort)local_8,&local_10);
      FUN_0047a469(&local_10,param_4);
    }
    else {
      uVar4 = FUN_0047a440((int *)param_4,&local_10);
      if ((char)uVar4 != '\0') {
        FUN_0049800c(local_8,&local_10);
      }
    }
    break;
  case 0x22:
    if (cVar7 == '\0') {
      FUN_00497f6a((ushort)local_8,&local_18);
      FUN_00479e2b(&local_18,param_4);
    }
    else {
      uVar4 = FUN_00479e02((int *)param_4,&local_18);
      if ((char)uVar4 != '\0') {
        FUN_00497cde(local_8,&local_18);
      }
    }
    break;
  case 0x25:
    if (cVar7 == '\0') {
      FUN_004983a9(local_8,0,4,(double *)(param_4 + 1));
      local_c = (undefined **)FUN_004938ad(param_4[1]);
      FUN_0048cdc1(&local_c,param_4);
      return;
    }
    bVar1 = true;
    uVar4 = FUN_00482774((int *)param_4,(int *)&local_1c);
    if ((char)uVar4 == '\0') {
      if (*param_4 == (undefined *)0x1) {
        local_c = (undefined **)((uint)local_c & 0xffff0000);
        uVar4 = FUN_00491062((int *)param_4,FUN_00493edc,(short *)&local_c,0x24);
        if ((char)uVar4 == '\0') {
          bVar1 = false;
        }
        else {
          local_1c = (undefined *)CONCAT22((short)local_c,local_c._2_2_);
        }
      }
      else {
        bVar1 = false;
        FUN_004825bf(0x10);
      }
    }
    if (!bVar1) {
      return;
    }
    ppuVar8 = &local_1c;
    uVar4 = 4;
    uVar6 = 1;
LAB_004907ab:
    FUN_004983a9(local_8,uVar6,uVar4,(double *)ppuVar8);
    break;
  case 0x26:
    if (cVar7 == '\0') {
      local_c = param_4 + 1;
      puVar5 = (undefined *)FUN_0049af80(local_8);
      *local_c = puVar5;
      if (puVar5 != (undefined *)0x0) {
        *param_4 = (undefined *)0x6;
        FUN_0048353d((int *)param_4);
      }
    }
    else {
      uVar3 = FUN_0047a5b6(param_4);
      if ((char)uVar3 == '\0') {
        FUN_004825bf(0xd);
      }
      else {
        FUN_0049af33(local_8,(int *)param_4[1]);
      }
    }
  }
  return;
}



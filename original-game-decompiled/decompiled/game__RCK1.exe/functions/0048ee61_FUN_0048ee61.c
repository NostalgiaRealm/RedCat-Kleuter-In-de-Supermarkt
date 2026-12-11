
/* ==== FUN_0048ee61 @ 0048ee61 ==== 
 * signature: undefined __stdcall FUN_0048ee61(int * param_1, int * param_2, short param_3, short param_4, char param_5, uint * param_6)
 * body: 0048ee61-0048fd57
 */

void FUN_0048ee61(int *param_1,int *param_2,short param_3,short param_4,char param_5,uint *param_6)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined3 extraout_var;
  uint *puVar7;
  int *piVar8;
  byte local_144 [264];
  int *local_3c;
  int local_38 [2];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  short local_6;
  
  sVar4 = FUN_0047e034(param_1);
  local_c = CONCAT22(local_c._2_2_,sVar4);
  switch(param_3) {
  case 0xb:
  case 0xc:
    uVar6 = FUN_00491062(param_2,FUN_00493f18,(short *)&local_c,0x23);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00493c25(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004825bf(0x25);
      return;
    }
    break;
  case 0xd:
    uVar6 = FUN_00491062(param_2,FUN_00493edc,(short *)&local_c,0x4f);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00493c6f(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004825bf(0x50);
      return;
    }
    break;
  case 0xe:
    uVar6 = FUN_00491062(param_2,FUN_00493edc,(short *)&local_c,0x51);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00493c94(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004825bf(0x52);
      return;
    }
    break;
  case 0xf:
    uVar6 = FUN_00491062(param_2,FUN_00493edc,(short *)&local_c,0x53);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00493cb9(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004825bf(0x54);
      return;
    }
    break;
  case 0x10:
    uVar6 = FUN_00491062(param_2,FUN_00493edc,(short *)&local_c,0x55);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00493cde(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004825bf(0x56);
      return;
    }
    break;
  case 0x11:
    uVar6 = FUN_00491062(param_2,FUN_00493edc,(short *)&local_c,0x57);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00493d03(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004825bf(0x58);
      return;
    }
    break;
  case 0x12:
    uVar6 = FUN_00491062(param_2,FUN_00493edc,(short *)&local_c,0x59);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00493d28(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004825bf(0x5a);
      return;
    }
    break;
  case 0x13:
    uVar6 = FUN_00491062(param_2,FUN_00493edc,(short *)&local_c,0x5b);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00493d4d(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004825bf(0x5c);
      return;
    }
    break;
  default:
    if (param_4 == 10) {
      FUN_00490fc1(param_2,FUN_00493edc,(short *)&local_c);
      uVar5 = FUN_004938d8(local_c);
      param_6[1] = uVar5;
      return;
    }
    uVar6 = FUN_00491062(param_2,FUN_00493edc,(short *)&local_c,0x23);
    if ((char)uVar6 == '\0') {
      return;
    }
    if ((2 < param_4) &&
       (((param_4 < 8 || (param_4 == 0x11)) && (uVar6 = FUN_00493c41(&local_c), (char)uVar6 == '\0')
        ))) {
      FUN_004825bf(0x25);
      return;
    }
  }
  switch(param_4) {
  case 1:
    FUN_0048ebd8(&local_c,param_5,(int *)param_6);
    break;
  case 2:
    FUN_0048ec38(&local_c,param_5,(int *)param_6);
    break;
  case 3:
    uVar6 = FUN_0048ea63(&local_c,param_3,(int *)&local_18,(int *)&local_1c);
    if ((char)uVar6 != '\0') {
      FUN_0048e88f(&local_c,param_5,(int *)param_6,local_18,local_1c);
    }
    break;
  case 4:
    uVar6 = FUN_0048ea63(&local_c,param_3,(int *)&local_18,(int *)&local_1c);
    if ((char)uVar6 != '\0') {
      FUN_0048e8ee(&local_c,param_5,(int *)param_6,local_18,local_1c);
    }
    break;
  case 5:
    uVar6 = FUN_0048ea63(&local_c,param_3,(int *)&local_18,(int *)&local_1c);
    if ((char)uVar6 != '\0') {
      FUN_0048e994(&local_c,param_5,(int *)param_6,local_18);
    }
    break;
  case 6:
    FUN_0048eb3a(&local_c,param_5,(int *)param_6);
    break;
  case 7:
    uVar6 = FUN_0048ea63(&local_c,param_3,(int *)&local_18,(int *)&local_1c);
    if ((char)uVar6 != '\0') {
      FUN_0048e94e(&local_c,param_5,(int *)param_6,local_18,local_1c);
    }
    break;
  case 8:
    FUN_0048ecb1(&local_c,param_5,(int *)param_6);
    break;
  case 9:
    FUN_0048eb90((short *)&local_c,param_5,(int *)param_6);
    break;
  case 10:
    param_6[1] = (int)local_c._2_2_;
    break;
  case 0xb:
    uVar5 = FUN_00493b5f(&local_c);
    param_6[1] = uVar5;
    break;
  case 0xc:
    FUN_0048ed04(&local_c,param_5,(int *)param_6);
    break;
  case 0xd:
    uVar5 = FUN_0049428c(&local_c);
    param_6[1] = uVar5;
    break;
  case 0xe:
    FUN_0048ed94((short *)&local_c,param_5,(int *)param_6);
    break;
  case 0xf:
    FUN_0048eddc((short *)&local_c,param_5,(int *)param_6);
    break;
  case 0x10:
    FUN_0048ed4c(&local_c,param_5,(int *)param_6);
    break;
  case 0x11:
    uVar6 = FUN_0048ea63(&local_c,param_3,(int *)&local_18,(int *)&local_1c);
    if ((char)uVar6 != '\0') {
      FUN_0048ea1d(&local_c,param_5,(int *)param_6,local_18,local_1c);
    }
    break;
  case 0x12:
    FUN_0048ee24(&local_c,param_5,(int *)param_6);
    break;
  case 0x13:
    FUN_0048ec96(&local_c,param_6);
    break;
  case 0x14:
    if (param_5 == '\0') {
      local_14 = param_6 + 1;
      puVar7 = FUN_00492bba(&local_c);
      *local_14 = (uint)puVar7;
      if (puVar7 == (uint *)0x0) {
        FUN_004830ff(param_6,&DAT_005280d4);
      }
      else {
        *param_6 = 1;
      }
    }
    else {
      bVar3 = FUN_004826b9((int *)param_6);
      if (bVar3) {
        FUN_00492c18(&local_c,(uint *)param_6[1]);
      }
    }
    break;
  case 0x15:
    uVar5 = FUN_00492c89(&local_c);
    param_6[1] = (int)(char)uVar5;
    break;
  case 0x16:
    if (param_5 == '\0') {
      uVar6 = FUN_00492d70(&local_c);
      param_6[1] = (uint)((char)uVar6 == '\0');
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00492da7(&local_c,local_10 == 0);
      }
    }
    break;
  case 0x17:
    if (param_5 == '\0') {
      FUN_0049326d(&local_c,local_144);
      local_14 = param_6 + 1;
      uVar5 = FUN_0048311e(local_144);
      *local_14 = uVar5;
      if (uVar5 != 0) {
        *param_6 = 1;
      }
    }
    else {
      bVar3 = FUN_004826b9((int *)param_6);
      if (bVar3) {
        FUN_004830b6((undefined4 *)param_6[1],local_144);
        uVar5 = FUN_00493385(&local_c,local_144);
        FUN_004834fe(DAT_00535dbe,DAT_00535dc2);
        DAT_00535dbe = 4;
        DAT_00535dc2 = (uint *)(int)(short)uVar5;
      }
    }
    break;
  case 0x18:
    FUN_00492fc9(&local_c,&local_30);
    param_6[1] = local_24 - local_2c;
    break;
  case 0x19:
    FUN_00492fc9(&local_c,&local_30);
    param_6[1] = local_28 - local_30;
    break;
  case 0x1a:
    uVar1 = FUN_00493138(&local_c);
    param_6[1] = (int)(short)CONCAT31(extraout_var,uVar1);
    break;
  case 0x1b:
    if (param_5 == '\0') {
      local_14._0_2_ = 1;
      FUN_00493171(&local_c,(undefined2 *)&local_14);
      param_6[1] = (int)local_14._2_2_;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        local_14 = (uint *)CONCAT22((short)local_10,1);
        FUN_004931dc(&local_c,(short *)&local_14);
      }
    }
    break;
  case 0x1c:
    if (param_5 == '\0') {
      FUN_0049322d(&local_c,local_38);
      FUN_0047a469(local_38,param_6);
    }
    else {
      uVar6 = FUN_0047a440((int *)param_6,local_38);
      if ((char)uVar6 != '\0') {
        FUN_00493243(&local_c);
      }
    }
    break;
  case 0x1d:
    if (param_5 == '\0') {
      FUN_00492fc9(&local_c,&local_30);
      FUN_00479e2b(&local_30,param_6);
    }
    else {
      FUN_00479e02((int *)param_6,&local_30);
      FUN_0049309b(&local_c,(short *)&local_30);
    }
    break;
  case 0x1e:
    if (param_5 == '\0') {
      uVar6 = FUN_00492cab(&local_c);
      param_6[1] = (int)(short)uVar6;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00492d02(&local_c,(short)local_10);
      }
    }
    break;
  case 0x1f:
    if (param_5 == '\0') {
      uVar5 = FUN_00492f21(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00492e64(&local_c,local_10);
      }
    }
    break;
  case 0x20:
    if (param_5 == '\0') {
      uVar6 = FUN_00492e41(&local_c);
      param_6[1] = (int)(char)uVar6;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00492e16(&local_c,(char)local_10);
      }
    }
    break;
  case 0x21:
    if (param_5 == '\0') {
      bVar3 = FUN_0049402c((short *)&local_c);
      param_6[1] = (int)bVar3;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00494008(&local_c,(char)local_10);
      }
    }
    break;
  case 0x22:
    if (param_5 == '\0') {
      uVar6 = FUN_00492fa6(&local_c);
      param_6[1] = (int)(char)uVar6;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00492f7b(&local_c,(char)local_10);
      }
    }
    break;
  case 0x23:
    if (param_5 == '\0') {
      cVar2 = FUN_00494127((short *)&local_c);
      param_6[1] = (int)cVar2;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00494113(&local_c,(char)local_10);
      }
    }
    break;
  case 0x24:
    if (param_5 == '\0') {
      bVar3 = FUN_00494151((short *)&local_c);
      param_6[1] = (int)bVar3;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00494137(&local_c,(char)local_10);
      }
    }
    break;
  case 0x25:
    uVar5 = FUN_00494cb2(&local_c);
    param_6[1] = uVar5;
    break;
  case 0x26:
    if (param_5 == '\0') {
      local_14 = param_6 + 1;
      piVar8 = (int *)FUN_00494d29(&local_c);
      *local_14 = (uint)piVar8;
      if (piVar8 != (int *)0x0) {
        FUN_0048e84c(piVar8);
        *param_6 = 6;
      }
    }
    else {
      bVar3 = FUN_0048e864((int *)param_6,(int *)&local_3c);
      if (bVar3) {
        puVar7 = (uint *)FUN_00494d4e(&local_c,local_3c);
        FUN_004834fe(DAT_00535dbe,DAT_00535dc2);
        DAT_00535dbe = 4;
        DAT_00535dc2 = puVar7;
      }
    }
    break;
  case 0x27:
    if (param_5 != '\0') {
      bVar3 = FUN_0048274c(param_6,&local_6);
      if (!bVar3) {
        return;
      }
      FUN_004948fc(&local_c,(int)local_6);
      return;
    }
    uVar5 = FUN_004948b1(&local_c);
    param_6[1] = uVar5;
    goto LAB_0048fd4b;
  case 0x28:
    if (param_5 == '\0') {
      uVar5 = FUN_00494950(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_0049496a(&local_c,(char)local_10);
      }
    }
    break;
  case 0x29:
    if (param_5 == '\0') {
      uVar5 = FUN_0049498e(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_004949a8(&local_c,(char)local_10);
      }
    }
    break;
  case 0x2a:
    if (param_5 == '\0') {
      uVar5 = FUN_004949cc(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_004949e6(&local_c,(short)local_10);
      }
    }
    break;
  case 0x2b:
    if (param_5 == '\0') {
      uVar5 = FUN_00494a0b(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00494a25(&local_c,(char)local_10);
      }
    }
    break;
  case 0x2c:
    if (param_5 == '\0') {
      uVar5 = FUN_00494a49(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00494a63(&local_c,(char)local_10);
      }
    }
    break;
  case 0x2d:
    if (param_5 == '\0') {
      uVar6 = FUN_00494a87(&local_c);
      param_6[1] = (int)(char)uVar6;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00494aa4(&local_c,'\x01' - (local_10 == 0));
      }
    }
    break;
  case 0x2e:
    if (param_5 == '\0') {
      uVar6 = FUN_00494ae8(&local_c);
      param_6[1] = (int)(char)uVar6;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00494b09(&local_c,'\x01' - (local_10 == 0));
      }
    }
    break;
  case 0x2f:
    if (param_5 == '\0') {
      uVar5 = FUN_00494b76(&local_c);
      param_6[1] = (int)(char)uVar5;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00494b91(&local_c,'\x01' - (local_10 == 0));
      }
    }
    break;
  case 0x30:
    uVar5 = FUN_00494727(&local_c);
    param_6[1] = uVar5;
    break;
  case 0x31:
    uVar5 = FUN_00494760(&local_c);
    param_6[1] = uVar5;
    break;
  case 0x32:
    uVar5 = FUN_00494799(&local_c);
    param_6[1] = uVar5;
    break;
  case 0x33:
    if (param_5 != '\0') {
      bVar3 = FUN_0048274c(param_6,&local_6);
      if (!bVar3) {
        return;
      }
      FUN_0049456a(&local_c,(int)local_6);
      return;
    }
    uVar5 = FUN_0049452a(&local_c);
    param_6[1] = uVar5;
    goto LAB_0048fd4b;
  case 0x34:
    if (param_5 != '\0') {
      bVar3 = FUN_0048274c(param_6,&local_6);
      if (!bVar3) {
        return;
      }
      FUN_00494605(&local_c,(int)local_6);
      return;
    }
    uVar5 = FUN_004945b9(&local_c);
    param_6[1] = uVar5;
    goto LAB_0048fd4b;
  case 0x35:
    if (param_5 == '\0') {
      uVar5 = FUN_004946e6(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00494701(&local_c,(char)local_10);
      }
    }
    break;
  case 0x36:
    if (param_5 == '\0') {
      uVar5 = FUN_0049466a(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00494684(&local_c,(short)local_10);
      }
    }
    break;
  case 0x37:
    if (param_5 == '\0') {
      cVar2 = FUN_004946a9(&local_c);
      param_6[1] = (int)cVar2;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_004946c2(&local_c,'\x01' - (local_10 == 0));
      }
    }
    break;
  case 0x38:
    if (param_5 == '\0') {
      uVar5 = FUN_004947fe(&local_c);
      param_6[1] = (int)(char)uVar5;
    }
    else {
      bVar3 = FUN_004827d7((int *)param_6,&local_10);
      if (bVar3) {
        FUN_004947d2(&local_c,'\x01' - (local_10 == 0));
      }
    }
    break;
  case 0x39:
    if (param_5 != '\0') {
      bVar3 = FUN_0048274c(param_6,&local_6);
      if (!bVar3) {
        return;
      }
      FUN_0049485d(&local_c,(int)local_6);
      return;
    }
    uVar5 = FUN_0049481d(&local_c);
    param_6[1] = uVar5;
    goto LAB_0048fd4b;
  case 0x3a:
    uVar5 = FUN_00494bd5(&local_c);
    param_6[1] = uVar5;
    break;
  case 0x3b:
    bVar3 = FUN_004827d7(&DAT_00535d06,&local_20);
    if (!bVar3) {
      return;
    }
    FUN_00483490();
    local_14 = param_6 + 1;
    uVar5 = FUN_00494c83(&local_c,local_20);
    goto LAB_0048fd42;
  case 0x3c:
    bVar3 = FUN_004827d7(&DAT_00535d06,&local_20);
    if (bVar3) {
      FUN_00483490();
      uVar5 = FUN_00494cd7(&local_c);
      param_6[1] = uVar5;
    }
    break;
  case 0x3d:
    bVar3 = FUN_004827d7(&DAT_00535d06,&local_20);
    if (bVar3) {
      FUN_00483490();
      uVar5 = FUN_00494d00(&local_c);
      param_6[1] = uVar5;
    }
    break;
  case 0x3e:
    local_14 = param_6 + 1;
    uVar5 = FUN_00494bfa(&local_c);
LAB_0048fd42:
    *local_14 = uVar5;
    if (uVar5 == 0) {
      return;
    }
LAB_0048fd4b:
    *param_6 = 8;
  }
  return;
}



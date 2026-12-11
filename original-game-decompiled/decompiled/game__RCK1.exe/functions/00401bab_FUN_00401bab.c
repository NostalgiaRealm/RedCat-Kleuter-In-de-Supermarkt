
/* ==== FUN_00401bab @ 00401bab ==== 
 * signature: undefined __stdcall FUN_00401bab(int * param_1, uint * param_2, short param_3)
 * body: 00401bab-00401db7
 */

void FUN_00401bab(int *param_1,uint *param_2,short param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  undefined4 uVar6;
  uint *puVar7;
  ushort local_30 [4];
  uint local_28 [2];
  int local_20;
  uint local_1c;
  undefined4 local_18;
  short *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  char local_5;
  
  local_20 = *param_1;
  local_c = (undefined4 *)(local_20 + 4);
  piVar5 = (int *)FUN_00435b3e(*local_c);
  local_14 = (short *)(local_20 + 6);
  uVar6 = FUN_00416997(*(undefined2 *)local_c,*local_14 + 1);
  cVar2 = FUN_00401afc(uVar6,'\x01');
  if (cVar2 == '\0') {
LAB_00401da1:
    FUN_00401b7c((uint *)param_1[2],param_2,piVar5,0);
    return;
  }
  uVar6 = FUN_00416997(*(undefined2 *)local_c,*local_14 + 1);
  cVar2 = FUN_00420092(uVar6);
  if (cVar2 == '\0') goto LAB_00401da1;
  iVar1 = param_1[3];
  uVar6 = FUN_00416997(*(undefined2 *)local_c,*local_14 + 1);
  local_10 = (undefined4 *)FUN_00435b3e(uVar6);
  local_5 = *(short *)(iVar1 + 0x1c) < 0;
  if ((bool)local_5) {
    *(undefined4 *)**(undefined4 **)(iVar1 + 0x18) = **(undefined4 **)(iVar1 + 0x14);
  }
  else {
    FUN_004bf3ba(piVar5);
  }
  FUN_004bf3ba(local_10);
  FUN_00401a5a(*local_c,'\0',local_30);
  local_18 = *(undefined4 *)((int)piVar5 + 0xe);
  local_1c = *(uint *)((int)piVar5 + 10);
  FUN_00401a5a(*local_c,'\x01',(ushort *)local_28);
  bVar3 = FUN_004dd835(&local_1c,local_28);
  if (bVar3) {
    bVar4 = FUN_004dd835(&local_1c,local_30);
    bVar3 = true;
    if (bVar4) goto LAB_00401cb9;
  }
  bVar3 = false;
LAB_00401cb9:
  if (param_3 == 1) {
    if (local_5 == '\0') {
      puVar7 = (uint *)(piVar5 + 1);
    }
    else {
      puVar7 = (uint *)**(undefined4 **)(iVar1 + 0x18);
    }
    if ((((*(byte *)(local_20 + 1) & 0x80) == 0) && (bVar3)) && (DAT_00532b06 != '\0')) {
      FUN_004d50ed(puVar7,local_10 + 1,param_2,&local_1c,(uint *)((int)local_10 + 10),
                   (uint *)param_1[2]);
    }
    else {
      FUN_004dec63((short *)local_28,(short *)local_30,(short *)param_1[2]);
      FUN_004dec63((short *)&local_1c,(short *)local_30,(short *)param_1[2]);
      FUN_004c589a(puVar7,param_2,(uint *)((int)piVar5 + 10),&local_1c,2,(uint *)0x0);
      FUN_004c589a(local_10 + 1,param_2,(uint *)((int)local_10 + 10),local_28,3,(uint *)0x0);
      FUN_004c589a(puVar7,param_2,(uint *)((int)piVar5 + 10),&local_1c,2,(uint *)0x0);
    }
  }
  uVar6 = FUN_00416997(*(undefined2 *)local_c,*local_14 + 1);
  FUN_00435b9f(uVar6,'\0');
  if (local_5 != '\0') {
    return;
  }
  FUN_00435b9f(*local_c,'\0');
  return;
}



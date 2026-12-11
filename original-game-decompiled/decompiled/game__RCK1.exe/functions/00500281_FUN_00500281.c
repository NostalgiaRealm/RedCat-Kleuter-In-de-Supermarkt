
/* ==== FUN_00500281 @ 00500281 ==== 
 * signature: undefined __stdcall FUN_00500281(undefined * param_1, short param_2, char param_3)
 * body: 00500281-00500323
 */

void FUN_00500281(undefined *param_1,short param_2,char param_3)

{
  short *psVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined2 local_6;
  
  if (param_2 == 7) {
    psVar1 = (short *)**(undefined4 **)(param_1 + 0x82);
    local_6 = psVar1[1];
    sVar4 = *psVar1;
    sVar5 = psVar1[3] - local_6;
    sVar6 = psVar1[2] - *psVar1;
    cVar3 = '\0';
  }
  else if (param_2 == 8) {
    iVar2 = **(int **)(param_1 + 0x82);
    local_6 = *(short *)(iVar2 + 10);
    sVar4 = *(short *)(iVar2 + 8);
    sVar5 = *(short *)(iVar2 + 0xe) - local_6;
    sVar6 = *(short *)(iVar2 + 0xc) - *(short *)(iVar2 + 8);
    cVar3 = '\x01';
  }
  else {
    sVar4 = local_6;
    sVar5 = local_6;
    sVar6 = local_6;
    cVar3 = local_6._1_1_;
  }
  FUN_004fd9e0(param_1,1,1,1,local_6,sVar4,sVar5,sVar6,cVar3,'\x01');
  if (param_3 != '\0') {
    FUN_004fffe1((int)param_1);
  }
  return;
}



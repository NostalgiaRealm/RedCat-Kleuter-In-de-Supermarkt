
/* ==== FUN_00401db8 @ 00401db8 ==== 
 * signature: undefined __stdcall FUN_00401db8(int * param_1, uint * param_2)
 * body: 00401db8-00401e90
 */

void FUN_00401db8(int *param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int local_1c;
  uint local_18;
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  int local_8;
  
  local_8 = *param_1;
  iVar1 = param_1[3];
  local_1c = *(int *)(iVar1 + 0x14);
  local_18 = *(uint *)(iVar1 + 0x18);
  auStack_14 = *(undefined1 (*) [4])(iVar1 + 0x1c);
  uStack_10 = *(undefined4 *)(iVar1 + 0x20);
  uStack_c = *(undefined2 *)(iVar1 + 0x24);
  puVar3 = (undefined4 *)(local_8 + 4);
  local_1c = FUN_0040191d(*puVar3,0,'\0');
  piVar2 = (int *)FUN_00435b3e(*puVar3);
  if (local_1c == 0) {
    FUN_00401b7c((uint *)param_1[2],param_2,piVar2,0);
  }
  else {
    FUN_004bf3ba(&local_1c);
    FUN_004bf3ba(piVar2);
    if (((*(byte *)(local_8 + 1) & 0x80) == 0) && (DAT_00532b06 != '\0')) {
      FUN_004d50ed((uint *)(piVar2 + 1),&local_18,param_2,(uint *)((int)piVar2 + 10),
                   (uint *)(auStack_14 + 2),(uint *)param_1[2]);
    }
    else {
      FUN_004c589a(&local_18,param_2,(uint *)(auStack_14 + 2),(uint *)param_1[2],3,(uint *)0x0);
      FUN_004c589a((uint *)(piVar2 + 1),param_2,(uint *)((int)piVar2 + 10),(uint *)param_1[2],1,
                   (uint *)0x0);
    }
    FUN_004a8cf7(local_1c);
    FUN_00435b9f(*puVar3,'\0');
  }
  return;
}



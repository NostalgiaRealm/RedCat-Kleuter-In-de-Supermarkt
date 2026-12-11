
/* ==== FUN_004c980b @ 004c980b ==== 
 * signature: bool __stdcall FUN_004c980b(undefined4 param_1, int * param_2)
 * body: 004c980b-004c98b9
 */

bool FUN_004c980b(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  short sVar4;
  bool bVar5;
  int local_c;
  int local_8;
  
  iVar1 = *param_2;
  if ((*(int *)(iVar1 + 0xe) == 0) && (*(int *)(iVar1 + 0x12) == 0)) {
    bVar5 = true;
  }
  else {
    FUN_004c856b(iVar1,&local_8,&local_c);
    uVar2 = FUN_004df705(param_1,(short *)(*param_2 + 2));
    bVar5 = false;
    if ((char)uVar2 != '\0') {
      uVar3 = FUN_004cda6d((ushort)*(undefined4 *)(local_8 + 4),1);
      sVar4 = param_1._2_2_ - *(short *)(*param_2 + 4);
      bVar5 = (ushort)((ushort)*(byte *)((uint)(ushort)((((short)*(undefined4 *)(local_8 + 8) -
                                                         ((short)param_1 - *(short *)(*param_2 + 2))
                                                         ) + -1) * (short)uVar3) +
                                         (uint)(ushort)(sVar4 >> 3) + local_c) &
                      1 << (7 - ((byte)sVar4 & 7) & 0x1f)) == 0;
    }
  }
  return bVar5;
}



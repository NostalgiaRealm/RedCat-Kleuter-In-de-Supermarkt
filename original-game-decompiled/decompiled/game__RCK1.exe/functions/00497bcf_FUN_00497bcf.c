
/* ==== FUN_00497bcf @ 00497bcf ==== 
 * signature: undefined __stdcall FUN_00497bcf(short param_1, undefined4 param_2, undefined4 param_3)
 * body: 00497bcf-00497c65
 */

void FUN_00497bcf(short param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = FUN_00497a1b(&param_1,'\0');
  if (cVar1 != '\0') {
    cVar1 = FUN_00497a1b((short *)&param_2,'\0');
    if (cVar1 != '\0') {
      iVar3 = param_1 * 8 + DAT_0052f752;
      local_1c = *(undefined4 *)(iVar3 + 0x1b48);
      local_18 = *(undefined4 *)(iVar3 + 0x1b4c);
      iVar3 = (short)param_2 * 8 + DAT_0052f752;
      local_c = *(undefined4 *)(iVar3 + 0x1b48);
      local_8 = *(undefined4 *)(iVar3 + 0x1b4c);
      uVar2 = FUN_004dd817((ushort *)&local_c);
      uVar4 = CONCAT44(local_8,local_14);
      if ((char)uVar2 != '\0') {
        uVar4 = FUN_0043a07b((short)param_2);
        local_c = (undefined4)uVar4;
      }
      local_8 = (undefined4)((ulonglong)uVar4 >> 0x20);
      local_14 = (undefined4)uVar4;
      FUN_004f9de1(&local_1c,&local_c,(short)param_3);
    }
  }
  return;
}



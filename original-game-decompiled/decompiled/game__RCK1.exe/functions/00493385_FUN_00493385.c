
/* ==== FUN_00493385 @ 00493385 ==== 
 * signature: uint __stdcall FUN_00493385(uint * param_1, byte * param_2)
 * body: 00493385-00493627
 */

uint FUN_00493385(uint *param_1,byte *param_2)

{
  ushort uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined2 extraout_var;
  size_t sVar7;
  byte local_53c [264];
  byte local_434;
  char local_433 [263];
  int local_32c [70];
  byte local_214;
  char local_213 [263];
  byte local_10c;
  char local_10b [261];
  undefined2 local_6;
  
  piVar3 = (int *)FUN_00417896(*param_1);
  if (piVar3 == (int *)0x0) {
    return 0xffff;
  }
  *(byte *)(piVar3 + 3) = *(byte *)(piVar3 + 3) & 0xbf;
  if (param_2 == (byte *)0x0) {
    cVar2 = *(char *)((int)piVar3 + 0xe);
    if (cVar2 == '\x06') {
      uVar5 = FUN_0041532a(piVar3);
      if ((char)uVar5 != '\0') {
        uVar5 = FUN_00415554(piVar3,*param_1,local_32c);
        if ((short)uVar5 != 0) {
          return uVar5;
        }
        FUN_004ba899(local_32c,local_53c,0x104);
        uVar5 = FUN_00493316(param_1,local_53c,'\0');
        return uVar5;
      }
    }
    else {
      if (('\b' < cVar2) && ((cVar2 < '\v' || (cVar2 == '\r')))) {
        return CONCAT22(cVar2 >> 7,0xffff);
      }
      uVar4 = FUN_004200d2(*param_1,&local_6);
      if ((char)uVar4 == '\0') {
        return CONCAT22((short)((uint)uVar4 >> 0x10),0xffff);
      }
      FUN_00415867(piVar3,2,(void *)0x0,0);
      FUN_00415867(piVar3,3,(void *)0x0,0);
      FUN_004157cd(piVar3,0,'\0');
      uVar5 = FUN_00417aea(*param_1,5);
    }
  }
  else {
    cVar2 = FUN_0041532a(piVar3);
    if (cVar2 == '\0') {
      uVar5 = FUN_00493316(param_1,param_2,'\x01');
      return uVar5;
    }
    iVar6 = FUN_0045aa71((short)*(char *)((int)piVar3 + 0xe));
    if (iVar6 == 1) {
      return 0xffff;
    }
    cVar2 = FUN_004ba178(local_32c,param_2,2,iVar6,(short)*param_1,0x104);
    if (cVar2 == '\0') {
      return CONCAT22(extraout_var,0xffd5);
    }
    *(ushort *)(piVar3 + 3) = *(ushort *)(piVar3 + 3) & 0xfefb;
    FUN_00414a0f(piVar3,0);
    FUN_00417faa(*param_1,0x10);
    iVar6 = FUN_004b2440(local_32c,&local_434);
    if (iVar6 == 0) {
      if (local_434 == 0xff) {
        sVar7 = _strlen(local_433);
      }
      else {
        sVar7 = (size_t)local_434;
      }
      FUN_00415867(piVar3,0x10,&local_434,sVar7 + 2);
    }
    FUN_004bb157(local_32c,&local_10c,0x104);
    FUN_004bb32b(local_32c);
    FUN_004ba899(local_32c,&local_214,0x104);
    uVar5 = (uint)local_10c;
    local_213[local_214] = '\0';
    local_10b[uVar5] = '\0';
    if (local_214 == 0xff) {
      sVar7 = _strlen(local_213);
    }
    else {
      sVar7 = (size_t)local_214;
    }
    FUN_00415867(piVar3,2,&local_214,sVar7 + 2);
    if (local_10c == 0xff) {
      sVar7 = _strlen(local_10b);
    }
    else {
      sVar7 = (size_t)local_10c;
    }
    FUN_00415867(piVar3,3,&local_10c,sVar7 + 2);
    FUN_00415736(piVar3,0);
    FUN_004157cd(piVar3,0,'\x01');
    uVar1 = *(ushort *)(piVar3 + 3);
    *(ushort *)(piVar3 + 3) = uVar1 & 0xfdff;
    *(ushort *)(piVar3 + 3) = uVar1 & 0xfddf;
    uVar5 = FUN_004925db(*param_1,8);
  }
  return uVar5 & 0xffff0000;
}



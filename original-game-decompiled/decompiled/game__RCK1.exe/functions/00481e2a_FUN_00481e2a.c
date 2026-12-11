
/* ==== FUN_00481e2a @ 00481e2a ==== 
 * signature: undefined4 __stdcall FUN_00481e2a(uint * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 00481e2a-00481edb
 */

uint FUN_00481e2a(uint *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (((char)param_2 != '\0') && ((ushort)param_3 == 0x1dc)) {
    FUN_0049afc7();
  }
  puVar4 = FUN_004731d9(param_1,(ushort)param_3,'\0',(ushort *)0x0);
  if (puVar4 == (ushort *)0x0) {
    puVar4 = FUN_004731d9(param_1,0x1dc,'\0',(ushort *)0x0);
    if ((puVar4 != (ushort *)0x0) && (*(int *)puVar4 == 6)) {
      uVar5 = (**(code **)(*(int *)**(undefined4 **)(puVar4 + 2) + 0x18))
                        (*(undefined4 **)(puVar4 + 2),param_2,param_3,param_4);
      puVar4 = (ushort *)CONCAT31((int3)((uint)uVar5 >> 8),1);
      if ((char)uVar5 != '\0') {
        return (uint)puVar4;
      }
    }
    uVar6 = (uint)puVar4 & 0xffffff00;
  }
  else {
    if ((char)param_2 == '\0') {
      iVar1 = *(int *)(puVar4 + 2);
      *param_4 = *(int *)puVar4;
      param_4[1] = iVar1;
      uVar5 = FUN_0048353d(param_4);
    }
    else {
      iVar1 = *(int *)puVar4;
      puVar2 = *(uint **)(puVar4 + 2);
      iVar3 = param_4[1];
      *(int *)puVar4 = *param_4;
      *(int *)(puVar4 + 2) = iVar3;
      *param_4 = 0;
      uVar5 = FUN_004834fe(iVar1,puVar2);
    }
    uVar6 = CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar6;
}



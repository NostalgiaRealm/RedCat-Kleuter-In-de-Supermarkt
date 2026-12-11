
/* ==== FUN_004203c3 @ 004203c3 ==== 
 * signature: undefined1 __stdcall FUN_004203c3(undefined4 * param_1, int * param_2)
 * body: 004203c3-00420521
 */

undefined1 FUN_004203c3(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  undefined1 uVar5;
  byte local_120;
  char local_11f [263];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  uVar5 = 0;
  bVar1 = false;
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  uVar2 = FUN_00415774((int *)*param_1,&local_8);
  if ((char)uVar2 != '\0') {
    iVar3 = (**(code **)(*local_8 + 0x30))(local_8,&local_14,&local_18);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*local_8 + 0x20))(local_8,&local_10);
      if (iVar3 != -0x7ffbffb0) {
        if (iVar3 != 0) goto LAB_004204e0;
        bVar1 = true;
      }
      iVar3 = (**(code **)(*local_8 + 0x10))(local_8);
      if (iVar3 == 0) {
        iVar3 = (**(code **)(*local_8 + 0x44))(local_8,&local_c);
        if (iVar3 == 0) {
          iVar3 = (**(code **)(*local_c + 0x14))
                            (local_c,9,local_11f,0x104,s_MIOKey_NetStreamCacheFile_005286ac);
          if (iVar3 == 0) {
            sVar4 = _strlen(local_11f);
            local_11f[sVar4 & 0xffff] = '\0';
            sVar4 = _strlen(local_11f);
            if ((ushort)sVar4 < 0x100) {
              sVar4 = _strlen(local_11f);
              local_120 = (byte)sVar4;
            }
            else {
              local_120 = 0xff;
            }
            uVar5 = 1;
            FUN_004bc169(param_2,&local_120,2,0x104);
          }
        }
      }
    }
  }
LAB_004204e0:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (bVar1) {
    iVar3 = (**(code **)(*local_8 + 0xc))(local_8,local_14,local_18);
    if (iVar3 != 0) {
      (**(code **)(*local_8 + 0x24))(local_8,local_10);
    }
  }
  return uVar5;
}



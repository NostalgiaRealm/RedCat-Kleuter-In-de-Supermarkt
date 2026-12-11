
/* ==== FUN_00503539 @ 00503539 ==== 
 * signature: undefined4 __stdcall FUN_00503539(int * param_1, int param_2, uint param_3, int param_4, char * param_5, int * param_6)
 * body: 00503539-005036e9
 */

undefined4
FUN_00503539(int *param_1,int param_2,uint param_3,int param_4,char *param_5,int *param_6)

{
  int *piVar1;
  char *in_EAX;
  undefined4 uVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  void *pvVar6;
  char local_1a0;
  char local_19f;
  byte local_19e [402];
  int local_c;
  int local_8;
  
  if (param_5 != (char *)0x0) {
    *param_5 = '\0';
    if (param_6 != (int *)0x0) {
      *param_6 = 0;
    }
    in_EAX = param_5;
    if (((-1 < param_2) && (in_EAX = (char *)*param_1, param_2 < *(int *)(in_EAX + 8))) &&
       (piVar1 = *(int **)(in_EAX + param_2 * 4 + 0x14), piVar1 != (int *)0x0)) {
      if ((int)param_3 < 0x11) {
        if ((param_3 == 0x10) || (param_3 == 2)) {
LAB_005036ac:
          *param_5 = '\x01' - ((*(uint *)(*piVar1 + 4) & param_3) == 0);
          return (uint)param_5 & 0xffff0000;
        }
        if (param_3 == 4) {
          pvVar6 = FID_conflict__memcpy(param_5,(void *)(*piVar1 + 8),0x10);
          return (uint)pvVar6 & 0xffff0000;
        }
      }
      else if (((param_3 == 0x20) || (param_3 == 0x40)) ||
              ((param_3 == 0x80 || ((param_3 == 0x100 || (param_3 == 0x200)))))) goto LAB_005036ac;
      uVar2 = FUN_004fd28c(piVar1);
      iVar3 = (int)(short)uVar2;
      local_c = iVar3;
joined_r0x005035eb:
      if (param_4 == 7) {
        if (param_6 != (int *)0x0) {
          *param_6 = 7;
        }
        return CONCAT22((short)((uint)iVar3 >> 0x10),0xffcf);
      }
      local_8 = 0;
      if (0 < local_c) {
        do {
          sVar4 = FUN_004fd1af(piVar1,(short)local_8,&local_1a0,0x192);
          if (((sVar4 != 0) && ((int)local_1a0 == param_3)) &&
             ((param_4 == 0 || (local_19f == param_4)))) {
            uVar5 = FUN_004b9cee(local_19e,param_5);
            if (param_6 != (int *)0x0) {
              uVar5 = (uint)local_19f;
              *param_6 = uVar5;
            }
            return uVar5 & 0xffff0000;
          }
          local_8 = local_8 + 1;
          iVar3 = local_c;
        } while (local_8 < local_c);
      }
      if (param_4 != 0) goto code_r0x00503641;
      goto LAB_0050365f;
    }
  }
  return CONCAT22((short)((uint)in_EAX >> 0x10),0xffce);
code_r0x00503641:
  if (0 < param_4) {
    if (param_4 < 3) {
      param_4 = 3;
      goto joined_r0x005035eb;
    }
    if (param_4 != 3) {
      if (param_4 < 4) goto joined_r0x005035eb;
      if (param_4 < 6) {
        param_4 = 6;
        goto joined_r0x005035eb;
      }
      if (param_4 != 6) goto joined_r0x005035eb;
    }
LAB_0050365f:
    param_4 = 7;
  }
  goto joined_r0x005035eb;
}



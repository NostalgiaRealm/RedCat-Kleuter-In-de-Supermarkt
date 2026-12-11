
/* ==== FUN_004e3c57 @ 004e3c57 ==== 
 * signature: undefined4 __thiscall FUN_004e3c57(void * this, uint param_1)
 * body: 004e3c57-004e3e3b
 */

undefined4 __thiscall FUN_004e3c57(void *this,uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  void *_Dst;
  void *pvVar6;
  uint local_8;
  
  *(uint *)((int)this + 0x2c) = param_1;
  piVar1 = *(int **)((int)this + 0x28);
  if (piVar1[10] == 0) {
    pvVar6 = *(void **)((int)this + 0x3c);
    if (pvVar6 == (void *)0x0) {
      *(int *)((int)this + 0x30) = piVar1[3];
      *(uint *)((int)this + 0x2c) = param_1;
      piVar5 = (int *)FUN_004e3ae6(piVar1,param_1);
      *(int **)((int)this + 0x28) = piVar5;
      if (piVar5 != piVar1) {
        *(undefined4 *)((int)this + 0x38) = 1;
      }
    }
    else {
      *(void **)((int)this + 0x30) = pvVar6;
      local_8 = *piVar1 - piVar1[4];
      if (piVar1[2] == 0) {
        FID_conflict__memcpy(pvVar6,(void *)piVar1[3],local_8);
        _Dst = (void *)(*(int *)((int)this + 0x3c) + local_8);
        pvVar6 = *(void **)((int)this + 0x28);
        uVar2 = FUN_004e3ae6(pvVar6,local_8);
        *(undefined4 *)((int)this + 0x28) = uVar2;
        local_8 = param_1 - local_8;
        if (*(void **)((int)this + 0x28) != pvVar6) {
          do {
            piVar1 = *(int **)((int)this + 0x28);
            if ((piVar1 == (int *)0x0) || (local_8 == 0)) break;
            *(undefined4 *)((int)this + 0x38) = 1;
            uVar3 = *piVar1 - piVar1[4];
            if (local_8 < uVar3) {
              FID_conflict__memcpy(_Dst,(void *)piVar1[3],local_8);
              pvVar6 = *(void **)((int)this + 0x28);
              uVar3 = local_8;
            }
            else {
              FID_conflict__memcpy(_Dst,(void *)piVar1[3],uVar3);
              pvVar6 = *(void **)((int)this + 0x28);
              local_8 = local_8 - uVar3;
            }
            _Dst = (void *)((int)_Dst + uVar3);
            uVar2 = FUN_004e3ae6(pvVar6,uVar3);
            *(undefined4 *)((int)this + 0x28) = uVar2;
          } while (*(void **)((int)this + 0x28) != pvVar6);
        }
        iVar4 = *(int *)((int)this + 0x3c);
        if ((uint)((int)_Dst - iVar4) < param_1) {
          *(undefined4 *)((int)this + 0x34) = 1;
          if (*(int *)((int)this + 0x28) != 0) {
            if (*(short *)(*(int *)(*(int *)((int)this + 0x28) + 0x1c) + 0x78) == 0x10) {
              _memset(_Dst,0,(iVar4 - (int)_Dst) + param_1);
            }
            else {
              _memset(_Dst,0x80,(iVar4 - (int)_Dst) + param_1);
            }
          }
        }
      }
      else {
        uVar3 = 0;
        if (param_1 != 0) {
          do {
            piVar1 = *(int **)((int)this + 0x28);
            local_8 = *piVar1 - piVar1[4];
            if (param_1 < local_8 + uVar3) {
              local_8 = param_1 - uVar3;
            }
            FID_conflict__memcpy(pvVar6,(void *)piVar1[3],local_8);
            uVar3 = uVar3 + local_8;
            pvVar6 = (void *)((int)pvVar6 + local_8);
            iVar4 = FUN_004e3ae6(*(void **)((int)this + 0x28),local_8);
            *(int *)((int)this + 0x28) = iVar4;
            if (*(int *)(iVar4 + 8) == 0) {
              if (*(short *)(*(int *)(iVar4 + 0x1c) + 0x78) == 0x10) {
                iVar4 = 0;
              }
              else {
                iVar4 = 0x80;
              }
              _memset(pvVar6,iVar4,param_1 - uVar3);
              uVar3 = param_1;
            }
          } while (uVar3 < param_1);
        }
      }
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



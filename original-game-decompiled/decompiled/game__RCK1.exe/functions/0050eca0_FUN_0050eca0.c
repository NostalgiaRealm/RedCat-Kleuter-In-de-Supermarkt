
/* ==== FUN_0050eca0 @ 0050eca0 ==== 
 * signature: ushort * __fastcall FUN_0050eca0(ushort * param_1)
 * body: 0050eca0-0050ed8a
 */

ushort * __fastcall FUN_0050eca0(ushort *param_1)

{
  int iVar1;
  ushort uVar2;
  uint _Size;
  ushort *puVar3;
  ushort *_Dst;
  ushort *puVar4;
  
  puVar3 = param_1;
  do {
    puVar3 = (ushort *)((int)puVar3 + (*puVar3 & 0x7ffc));
    if ((*puVar3 & 1) == 0) {
      uVar2 = param_1[-1];
      _Dst = (ushort *)((int)param_1 - (uint)uVar2);
      *(undefined4 *)(*(int *)(_Dst + 3) + 2) = *(undefined4 *)(_Dst + 1);
      *(undefined4 *)(*(int *)(_Dst + 1) + 6) = *(undefined4 *)(_Dst + 3);
      _Size = (int)puVar3 - (int)param_1 & 0xffff;
      FID_conflict__memcpy(_Dst,param_1,_Size);
      *(byte *)_Dst = (byte)*_Dst | 2;
      puVar4 = (ushort *)((int)_Dst + _Size);
      if ((*puVar3 & 1) == 0) {
        uVar2 = uVar2 + (*puVar3 & 0xfffc);
        *puVar4 = uVar2 | 2;
        *(undefined4 *)(*(int *)(puVar3 + 3) + 2) = *(undefined4 *)(puVar3 + 1);
        *(undefined4 *)(*(int *)(puVar3 + 1) + 6) = *(undefined4 *)(puVar3 + 3);
      }
      else {
        *puVar4 = uVar2 | 2;
      }
      iVar1 = *(int *)(((uint)_Dst & 0xffff0000) + 0x14);
      *(int *)(puVar4 + 3) = iVar1;
      *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(iVar1 + 2);
      *(ushort **)(*(int *)(iVar1 + 2) + 6) = puVar4;
      *(ushort **)(iVar1 + 2) = puVar4;
      *(ushort *)((uVar2 - 2) + (int)puVar4) = uVar2;
      do {
        **(int **)((int)_Dst + ((*_Dst & 0x7ffc) - 6)) = (int)(_Dst + 1);
        _Dst = (ushort *)((int)_Dst + (*_Dst & 0x7ffc));
      } while (_Dst < puVar4);
      return puVar4;
    }
    uVar2 = *puVar3 & 0x7ffc;
  } while ((uVar2 != 0) && (*(short *)(*(int *)((uVar2 - 6) + (int)puVar3) + 8) == 0));
  return puVar3;
}



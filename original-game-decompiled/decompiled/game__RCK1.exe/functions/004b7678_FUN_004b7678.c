
/* ==== FUN_004b7678 @ 004b7678 ==== 
 * signature: undefined __stdcall FUN_004b7678(HDC param_1, HDC param_2, int param_3)
 * body: 004b7678-004b778b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b7678(HDC param_1,HDC param_2,int param_3)

{
  int iVar1;
  COLORREF CVar2;
  HBRUSH h;
  HGDIOBJ pvVar3;
  UINT align;
  LOGBRUSH local_18;
  tagPOINT local_c;
  
  FUN_004ff609(DAT_00537970);
  iVar1 = GetBkMode(param_1);
  SetBkMode(param_2,iVar1);
  iVar1 = GetROP2(param_1);
  SetROP2(param_2,iVar1);
  CVar2 = GetBkColor(param_1);
  SetBkColor(param_2,CVar2);
  CVar2 = GetTextColor(param_1);
  SetTextColor(param_2,CVar2);
  iVar1 = GetStretchBltMode(param_1);
  SetStretchBltMode(param_2,iVar1);
  h = DAT_00537b64;
  if (((_DAT_0052bedc == 0) && (h = FUN_004c6867(param_1,DAT_00537b64), param_3 != 0)) &&
     (iVar1 = GetObjectA(h,0xc,&local_18), iVar1 != 0)) {
    SelectObject(param_1,h);
    h = CreateBrushIndirect(&local_18);
  }
  FUN_004c6867(param_2,h);
  pvVar3 = GetStockObject(7);
  pvVar3 = FUN_004c6867(param_1,pvVar3);
  FUN_004c6867(param_2,pvVar3);
  GetCurrentPositionEx(param_1,&local_c);
  MoveToEx(param_2,local_c.x,local_c.y,(LPPOINT)0x0);
  pvVar3 = GetStockObject(0xd);
  pvVar3 = FUN_004c6867(param_1,pvVar3);
  FUN_004c6867(param_2,pvVar3);
  align = GetTextAlign(param_1);
  SetTextAlign(param_2,align);
  return;
}



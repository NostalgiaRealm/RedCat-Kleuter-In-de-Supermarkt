
/* ==== FUN_004b7e0d @ 004b7e0d ==== 
 * signature: undefined __stdcall FUN_004b7e0d(undefined4 * param_1)
 * body: 004b7e0d-004b7e3d
 */

void FUN_004b7e0d(undefined4 *param_1)

{
  HGDIOBJ ho;
  
  if ((HDC)*param_1 != (HDC)0x0) {
    ho = SelectObject((HDC)*param_1,DAT_00537b40);
    DeleteObject(ho);
    DeleteDC((HDC)*param_1);
    *param_1 = 0;
  }
  return;
}



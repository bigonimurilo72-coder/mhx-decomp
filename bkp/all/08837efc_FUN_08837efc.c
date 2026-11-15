// FUN_08837efc @ 08837efc (size 232)

undefined4 FUN_08837efc(int param_1,char param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = (int)param_2;
  if ((-1 < iVar2) && (iVar2 < 0x51)) {
    uVar1 = *(ushort *)
             (&DAT_089ae230 +
             (uint)*(byte *)(param_1 + 0x31c) * 0x92 + (uint)(byte)(&DAT_089aeebc)[iVar2] * 2);
    *(ushort *)(param_1 + 0x354) = uVar1 & 0xf800;
    *(ushort *)(param_1 + 0x356) = uVar1 & 0x700;
    if ((uVar1 & 0xff) < *(ushort *)(param_1 + 0x314)) {
      *(ushort *)(param_1 + 0x314) = *(ushort *)(param_1 + 0x314) - (uVar1 & 0xff);
      if ((uVar1 & 0x800) == 0) {
        *(undefined1 *)(param_1 + 0x31e) = 4;
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x314) = 0;
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined1 *)(param_1 + 0x31e) = 2;
    }
    FUN_08804544(param_1,0x10014);
    return 1;
  }
  return 0;
}


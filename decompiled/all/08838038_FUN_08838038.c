// FUN_08838038 @ 08838038 (size 436)

void FUN_08838038(int param_1,int param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (&DAT_089ae230 +
           (uint)*(byte *)(param_1 + 0x31c) * 0x92 + (uint)*(byte *)(param_2 + 0x31c) * 2);
  *(char *)(param_2 + 0x31e) = *(char *)(param_2 + 0x31e) + '\x01';
  *(ushort *)(param_1 + 0x354) = uVar1 & 0xf800;
  *(ushort *)(param_1 + 0x356) = uVar1 & 0x700;
  if ((uVar1 & 0xff) < *(ushort *)(param_1 + 0x314)) {
    *(ushort *)(param_1 + 0x314) = *(ushort *)(param_1 + 0x314) - (uVar1 & 0xff);
    if ((uVar1 & 0x800) == 0) {
      *(undefined1 *)(param_1 + 0x31e) = 4;
    }
    *(undefined1 *)(param_2 + 0x24) = 4;
    *(undefined2 *)(param_2 + 0x314) = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x314) = 0;
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x31e) = 2;
    *(undefined1 *)(param_2 + 0x24) = 2;
    if ((uVar1 & 0x2000) == 0) {
      *(undefined2 *)(param_2 + 0x314) = 0;
    }
  }
  if ((uVar1 & 0x8000) != 0) {
    *(undefined1 *)(param_1 + 0x31e) = 3;
    *(undefined1 *)(param_2 + 0x24) = 3;
    *(undefined2 *)(param_2 + 0x314) = 0;
  }
  if ((uVar1 & 0x4000) != 0) {
    *(undefined1 *)(param_2 + 0x24) = 2;
    *(undefined2 *)(param_2 + 0x314) = 1;
  }
  if ((uVar1 & 0x1000) != 0) {
    FUN_08837dc4(param_1,*(undefined4 *)(param_2 + 8));
  }
  if ((uVar1 & 0x8000) == 0) {
    if ((uVar1 & 0x2000) == 0) {
      if ((uVar1 & 0x800) == 0) {
        FUN_08952ee8(param_1 + 0x308,0,*(ushort *)(param_2 + 0x66) ^ 0x8000);
      }
    }
    else {
      FUN_08952ee8(param_1 + 0x308,1,*(ushort *)(param_2 + 0x66) ^ 0x8000);
    }
  }
  else {
    FUN_08952ee8(param_1 + 0x308,2,*(ushort *)(param_2 + 0x66) ^ 0x8000);
  }
  return;
}


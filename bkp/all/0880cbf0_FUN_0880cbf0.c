// FUN_0880cbf0 @ 0880cbf0 (size 208)

void FUN_0880cbf0(undefined4 param_1,int param_2)

{
  if ((*(ushort *)(param_2 + 2) & 0x20) != 0) {
    switch(*(undefined1 *)(param_2 + 0xb0)) {
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      *(undefined1 *)(param_2 + 0x138) = *(undefined1 *)(param_2 + 0xb0);
      *(undefined4 *)(param_2 + 0x13c) = *(undefined4 *)(param_2 + 0x78);
      *(undefined4 *)(param_2 + 0x140) = *(undefined4 *)(param_2 + 0x7c);
      *(undefined4 *)(param_2 + 0x144) = *(undefined4 *)(param_2 + 0x80);
      *(undefined4 *)(param_2 + 0x148) = *(undefined4 *)(param_2 + 0x84);
      *(undefined4 *)(param_2 + 0x14c) = *(undefined4 *)(param_2 + 0x88);
      *(undefined4 *)(param_2 + 0x150) = *(undefined4 *)(param_2 + 0x8c);
      *(undefined4 *)(param_2 + 0x154) = *(undefined4 *)(param_2 + 0x90);
      *(undefined4 *)(param_2 + 0x158) = *(undefined4 *)(param_2 + 0x94);
      *(undefined4 *)(param_2 + 0x15c) = *(undefined4 *)(param_2 + 0x98);
      *(undefined4 *)(param_2 + 0x160) = *(undefined4 *)(param_2 + 0x9c);
      *(undefined4 *)(param_2 + 0x164) = *(undefined4 *)(param_2 + 0xa0);
      *(undefined4 *)(param_2 + 0x168) = *(undefined4 *)(param_2 + 0xa4);
      *(undefined4 *)(param_2 + 0x16c) = *(undefined4 *)(param_2 + 0xa8);
      *(undefined4 *)(param_2 + 0x170) = *(undefined4 *)(param_2 + 0xac);
      return;
    default:
      *(undefined1 *)(param_2 + 0x138) = 0;
      return;
    }
  }
  *(undefined1 *)(param_2 + 0x138) = 0;
  return;
}


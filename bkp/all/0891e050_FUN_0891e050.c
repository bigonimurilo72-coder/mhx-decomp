// FUN_0891e050 @ 0891e050 (size 120)

byte FUN_0891e050(ushort *param_1)

{
  ushort uVar1;
  byte bVar2;
  
  uVar1 = *param_1;
  bVar2 = (uVar1 & 1) != 0;
  if ((uVar1 & 2) == 0) {
    if ((uVar1 & 8) != 0) {
      bVar2 = bVar2 | 4;
    }
  }
  else {
    bVar2 = bVar2 | 2;
  }
  if ((uVar1 & 0x10) != 0) {
    bVar2 = bVar2 | 8;
  }
  if ((uVar1 & 0x20) != 0) {
    bVar2 = bVar2 | 0x10;
  }
  if ((uVar1 & 0x40) != 0) {
    bVar2 = bVar2 | 0x20;
  }
  if ((uVar1 & 0x80) != 0) {
    bVar2 = bVar2 | 0x40;
  }
  if ((uVar1 & 4) != 0) {
    bVar2 = bVar2 | 0x80;
  }
  return bVar2;
}


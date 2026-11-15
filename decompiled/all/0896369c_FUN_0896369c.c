// FUN_0896369c @ 0896369c (size 232)

void FUN_0896369c(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x78) + param_2 * 0x50;
  uVar2 = *(int *)(param_1 + 0x7c) + param_2 * 0xf0;
  if ((param_3 & 0xff) == 0) {
    bVar1 = *(byte *)(iVar3 + 0x2a);
    if (bVar1 == 0) {
      *(uint *)(uVar2 + 0xd0) = (uVar2 >> 0xc ^ uVar2 >> 4) % 0x3b + 0x3c | 0x80;
    }
    else if (bVar1 < 2) {
      *(uint *)(uVar2 + 0xd0) = (uVar2 >> 0xc ^ uVar2 >> 4) % 0x3b + 1 | 0x80;
    }
  }
  else {
    *(uint *)(uVar2 + 0xd0) = (param_3 & 0xff) + 0xf7 | 0x80;
  }
  if ((*(uint *)(iVar3 + 0x2c) & 0x800) == 0) {
    *(uint *)(uVar2 + 0x80) = (*(uint *)(uVar2 + 0xd0) & 0x7f) << 8 | 0xdcff0001;
    return;
  }
  *(uint *)(uVar2 + 0x80) = (*(uint *)(uVar2 + 0xd0) | 0x80) << 8 | 0xdcff0001;
  return;
}


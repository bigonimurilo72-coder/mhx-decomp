// FUN_0891d028 @ 0891d028 (size 288)

void FUN_0891d028(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  uVar3 = 1;
  while (uVar1 != 0) {
    uVar2 = uVar1 & uVar3;
    if (uVar2 == 0x8000) {
      FUN_08984aa4(*(undefined2 *)(param_1 + 6));
      uVar1 = *(uint *)(param_1 + 0xc);
    }
    else if (uVar2 == 0x4000) {
      FUN_08984c74(*(undefined2 *)(param_1 + 6),*(undefined4 *)(param_1 + 0x24),
                   *(undefined4 *)(param_1 + 0x28),1);
      FUN_08984a68(*(undefined2 *)(param_1 + 6));
      uVar1 = *(uint *)(param_1 + 0xc);
    }
    else if (uVar2 == 0x800) {
      FUN_08984e40(*(undefined2 *)(param_1 + 6),*(undefined2 *)(param_1 + 0x16),
                   *(undefined2 *)(param_1 + 0x18));
      uVar1 = *(uint *)(param_1 + 0xc);
    }
    else if (uVar2 == 0x400) {
      FUN_08984bc0(*(undefined2 *)(param_1 + 6),(int)*(short *)(param_1 + 0x10),
                   (int)*(short *)(param_1 + 0x12),*(undefined2 *)(param_1 + 0x20),
                   *(undefined2 *)(param_1 + 0x22));
      uVar1 = *(uint *)(param_1 + 0xc);
    }
    else if (uVar2 == 4) {
      FUN_08984c24(*(undefined2 *)(param_1 + 6),*(undefined2 *)(param_1 + 0x14));
      uVar1 = *(uint *)(param_1 + 0xc);
    }
    uVar1 = uVar1 & ~uVar3;
    *(uint *)(param_1 + 0xc) = uVar1;
    uVar3 = uVar3 << 1;
  }
  return;
}


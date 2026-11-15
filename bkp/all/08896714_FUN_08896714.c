// FUN_08896714 @ 08896714 (size 624)

void FUN_08896714(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_40 [16];
  
  bVar1 = false;
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined2 *)(param_1 + 0x314) = 0xff;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined4 *)(param_1 + 0x54) = 0xbd4ccccd;
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 4) == 0) {
    uVar5 = *(ushort *)(param_1 + 0x14e);
  }
  else {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_0894e5c4();
    }
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
    uVar5 = *(ushort *)(param_1 + 0x14e);
  }
  if ((uVar5 & 2) != 0) {
    iVar8 = param_1 + 0xf0;
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_0894e5c4();
    }
    uVar2 = FUN_08818574(&DAT_089f2a00,0x83,3);
    uVar7 = 0;
    if (uVar2 != 0) {
      iVar6 = 0;
      do {
        iVar3 = FUN_0880bf68(param_1,*(undefined4 *)((int)&DAT_089f2a04 + iVar6),auStack_40);
        if (iVar3 != 0) {
          bVar1 = true;
          *(undefined1 *)(*(int *)((int)&DAT_089f2a04 + iVar6) + 0x24) = 2;
        }
        uVar7 = uVar7 + 1 & 0xffff;
        iVar6 = uVar7 << 2;
      } while (uVar7 < uVar2);
    }
    if (bVar1) {
      uVar4 = FUN_08951e9c(param_1,0xc4,iVar8,0);
      *(undefined4 *)(param_1 + 0x80) = uVar4;
      FUN_0894def8(iVar8,param_1,0x37,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x1006c);
      FUN_0880dbfc(0x41200000,0x41a00000,0,0,0,0,param_1,param_1 + 0x2c4);
      uVar5 = *(ushort *)(param_1 + 0x14c);
      *(undefined1 *)(param_1 + 0x25) = 3;
      iVar8 = *(int *)(param_1 + 0x80);
    }
    else {
      uVar4 = FUN_08951e9c(param_1,0xc3,iVar8,0);
      *(undefined4 *)(param_1 + 0x80) = uVar4;
      FUN_08804544(param_1,0x1006e);
      uVar5 = *(ushort *)(param_1 + 0x14c);
      *(undefined1 *)(param_1 + 0x25) = 2;
      iVar8 = *(int *)(param_1 + 0x80);
    }
    if (iVar8 == 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(ushort *)(param_1 + 0x14c) = uVar5 & 0xfffe;
  }
  return;
}


// FUN_0891f574 @ 0891f574 (size 660)

void FUN_0891f574(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  byte bVar6;
  
  iVar1 = FUN_0891ec18(param_1 + 8);
  if (iVar1 != 0) {
    FUN_0891ed68(param_1 + 8);
    puVar2 = (undefined4 *)FUN_0891d938();
    if (puVar2 != (undefined4 *)0x0) {
      uVar5 = *(undefined4 *)(param_1 + 0x1c);
      puVar2[1] = 0;
      puVar2[2] = uVar5;
      puVar2[4] = *(undefined4 *)(param_1 + 4);
      *(undefined1 *)(puVar2 + 5) = *(undefined1 *)(param_1 + 10);
      uVar3 = *(undefined1 *)(param_1 + 10);
      *(undefined1 *)((int)puVar2 + 0x16) = 1;
      *(undefined1 *)((int)puVar2 + 0x15) = uVar3;
      bVar6 = 0;
      *(undefined1 *)((int)puVar2 + 0x17) = *(undefined1 *)(param_1 + 0xb);
      if ((*(ushort *)(param_1 + 8) & 2) != 0) {
        bVar6 = 0x80;
      }
      *(byte *)(puVar2 + 6) = *(byte *)(param_1 + 0xc) | bVar6;
      uVar3 = 0xff;
      *(undefined1 *)((int)puVar2 + 0x19) = *(undefined1 *)(param_1 + 0xd);
      if ((*(ushort *)(param_1 + 8) & 0x20) != 0) {
        uVar3 = *(undefined1 *)(param_1 + 0xe);
      }
      *(undefined1 *)((int)puVar2 + 0x1a) = uVar3;
      uVar3 = 0xff;
      if ((*(ushort *)(param_1 + 8) & 0x40) != 0) {
        uVar3 = *(undefined1 *)(param_1 + 0xf);
      }
      *(undefined1 *)((int)puVar2 + 0x1b) = uVar3;
      puVar2[0xc] = *(undefined4 *)(param_1 + 0x30);
      *(undefined1 *)(puVar2 + 7) = *(undefined1 *)(param_1 + 0x25);
      *(char *)((int)puVar2 + 0x1d) = (char)*(undefined2 *)(param_1 + 0x12);
      uVar4 = 0;
      if (*(byte *)(param_1 + 0x24) != 0) {
        uVar4 = (undefined2)(((uint)*(byte *)(param_1 + 0x24) * 0xfff) / 0x7f);
      }
      *(undefined2 *)((int)puVar2 + 0x1e) = uVar4;
      uVar4 = 0;
      if (0 < *(short *)(param_1 + 0x10)) {
        uVar4 = (undefined2)((*(short *)(param_1 + 0x10) * 0xfff) / 0x7f);
      }
      *(undefined2 *)(puVar2 + 8) = uVar4;
      *(undefined2 *)((int)puVar2 + 0x22) = *(undefined2 *)(param_1 + 0x26);
      *(undefined2 *)(puVar2 + 9) = *(undefined2 *)(param_1 + 0x14);
      *(undefined1 *)((int)puVar2 + 0x26) = *(undefined1 *)(param_1 + 0x1b);
      *(undefined2 *)(puVar2 + 0xb) = *(undefined2 *)(param_1 + 0x28);
      uVar4 = *(undefined2 *)(param_1 + 0x2a);
      *(undefined2 *)(puVar2 + 10) = 0;
      *(undefined2 *)((int)puVar2 + 0x2a) = uVar4;
      iVar1 = (int)*(short *)(param_1 + 0x16);
      if (iVar1 < 0x2000) {
        if (iVar1 < -0x2000) {
          *(undefined2 *)(param_1 + 0x16) = 0xe000;
          iVar1 = (int)*(short *)(param_1 + 0x16);
        }
      }
      else {
        *(undefined2 *)(param_1 + 0x16) = 0x1fff;
        iVar1 = (int)*(short *)(param_1 + 0x16);
      }
      if (iVar1 < 0) {
        *(short *)(puVar2 + 10) =
             (short)((int)((uint)*(ushort *)(puVar2 + 0xb) * iVar1 +
                          ((uint)((int)((uint)*(ushort *)(puVar2 + 0xb) * iVar1) >> 0xd) >> 0x13))
                    >> 0xd);
      }
      else {
        *(short *)(puVar2 + 10) =
             (short)((int)((uint)*(ushort *)((int)puVar2 + 0x2a) * iVar1) / 0x1fff);
      }
      FUN_0891e698(puVar2 + 0xd);
      FUN_0891e698(puVar2 + 0xf);
      *(undefined4 *)(puVar2[3] + 0x28) = *(undefined4 *)(param_1 + 0x38);
      *(undefined2 *)(puVar2[3] + 0x16) = *(undefined2 *)(param_1 + 0x2c);
      *(undefined2 *)(puVar2[3] + 0x18) = *(undefined2 *)(param_1 + 0x2e);
      *(int *)(puVar2[3] + 0x24) = DAT_089b5998 + *(int *)(param_1 + 0x34);
      *(uint *)(puVar2[3] + 0xc) = *(uint *)(puVar2[3] + 0xc) | 0x900;
      if ((*(byte *)(puVar2 + 5) & 0xc) == 0) {
        *(undefined2 *)((int)puVar2 + 0x2e) = 0;
      }
      else {
        *(ushort *)((int)puVar2 + 0x2e) = (ushort)*(byte *)(param_1 + 0x19) << 4;
      }
      FUN_0891ef34(puVar2);
      FUN_0891ce8c(puVar2[3]);
      *puVar2 = 1;
    }
  }
  return;
}


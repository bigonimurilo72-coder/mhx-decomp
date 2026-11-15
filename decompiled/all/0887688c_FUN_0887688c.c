// FUN_0887688c @ 0887688c (size 528)

/* WARNING: Removing unreachable block (ram,0x088768ac) */

void FUN_0887688c(int param_1)

{
  undefined2 uVar1;
  byte bVar2;
  ushort uVar3;
  
  bVar2 = *(byte *)(param_1 + 0x26);
  if (bVar2 < 2) {
    uVar3 = *(ushort *)(param_1 + 0x66);
    if (bVar2 == 0) {
      *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + (short)(int)(DAT_089ef680 * 1213.0);
      if ((ushort)(uVar3 + 0xe38) <= *(ushort *)(param_1 + 0x62)) {
        *(ushort *)(param_1 + 0x62) = uVar3 + 0xe38;
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
    }
    else {
      *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) - (short)(int)(DAT_089ef680 * 910.0);
      if (*(ushort *)(param_1 + 0x62) <= uVar3) {
        *(ushort *)(param_1 + 0x62) = uVar3;
        *(byte *)(param_1 + 0x26) = bVar2 + 1;
        FUN_08804544(param_1,0x1007e);
        bVar2 = *(byte *)(param_1 + 0x27);
        goto LAB_08876a38;
      }
    }
  }
  else if (bVar2 < 3) {
    uVar3 = *(short *)(param_1 + 0x66) - 0xe38;
    *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) - (short)(int)(DAT_089ef680 * 910.0);
    if (*(ushort *)(param_1 + 0x62) <= uVar3) {
      *(ushort *)(param_1 + 0x62) = uVar3;
      *(byte *)(param_1 + 0x26) = bVar2 + 1;
    }
  }
  else {
    if (3 < bVar2) {
      bVar2 = *(byte *)(param_1 + 0x27);
      goto LAB_08876a38;
    }
    *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + (short)(int)(DAT_089ef680 * 910.0);
    if (*(ushort *)(param_1 + 0x62) < *(ushort *)(param_1 + 0x66)) {
      bVar2 = *(byte *)(param_1 + 0x27);
      goto LAB_08876a38;
    }
    *(ushort *)(param_1 + 0x62) = *(ushort *)(param_1 + 0x66);
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
  }
  bVar2 = *(byte *)(param_1 + 0x27);
LAB_08876a38:
  if (1 < bVar2) {
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x25) = 2;
    uVar1 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar1;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    FUN_088763d4(param_1);
    FUN_0880701c(param_1,3,1,0x10);
    FUN_08804544(param_1,0x10021);
  }
  return;
}


// FUN_08805154 @ 08805154 (size 304)

undefined4 FUN_08805154(int *param_1,ushort param_2)

{
  ushort uVar1;
  int iVar2;
  
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  if (*(ushort *)((int)param_1 + 10) < 0x3fff) {
    param_2 = param_2 & 0xf3f9;
    if (param_2 == *(ushort *)(param_1 + 2)) {
      if (*(byte *)(param_1 + 3) < 0xf) {
        *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) + 1;
        *(ushort *)param_1[1] = *(ushort *)param_1[1] & 0xfff9 | (*(byte *)(param_1 + 3) & 3) << 1;
        *(ushort *)param_1[1] =
             *(ushort *)param_1[1] & 0xf3ff |
             (ushort)(((int)(uint)*(byte *)(param_1 + 3) >> 2 & 3U) << 10);
        return 1;
      }
      iVar2 = *param_1;
    }
    else {
      iVar2 = *param_1;
    }
    *(undefined1 *)(param_1 + 3) = 0;
    *(ushort *)(param_1 + 2) = param_2;
    *(ushort *)(iVar2 + (uint)*(ushort *)((int)param_1 + 10) * 2 + 0x20) = param_2;
    uVar1 = *(ushort *)((int)param_1 + 10);
    *(ushort *)((int)param_1 + 10) = uVar1 + 1;
    param_1[1] = *param_1 + (uint)uVar1 * 2 + 0x20;
    uVar1 = *(ushort *)((int)param_1 + 10);
    *(uint *)(*param_1 + 4) = (uint)uVar1;
    *(undefined2 *)(*param_1 + (uint)uVar1 * 2 + 0x20) = 0xffff;
    if (*(ushort *)((int)param_1 + 10) < 0x3fff) {
      return 1;
    }
  }
  return 0;
}


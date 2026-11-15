// FUN_088df150 @ 088df150 (size 424)

void FUN_088df150(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  code *pcVar5;
  undefined4 uVar6;
  
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar3 = param_1 + *(short *)(&DAT_089b4240 + iVar2);
  pcVar5 = (code *)(&PTR_FUN_089b4244)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b4242 + iVar2) != 0) {
    psVar4 = (short *)(*(int *)(pcVar5 + iVar3) + *(short *)(&DAT_089b4242 + iVar2) * 8);
    iVar3 = iVar3 + *psVar4;
    pcVar5 = *(code **)(psVar4 + 2);
  }
  (*pcVar5)(iVar3);
  iVar2 = *(int *)(param_1 + 0x74);
  if (iVar2 != 0) {
    *(ushort *)(param_1 + 0x14c) =
         *(ushort *)(param_1 + 0x14c) & 0xfffe | *(ushort *)(iVar2 + 0x14c) & 1;
    *(ushort *)(param_1 + 0x2c4) =
         *(ushort *)(param_1 + 0x2c4) & 0xfffe | *(ushort *)(iVar2 + 0x2c4) & 1;
    *(undefined1 *)(param_1 + 0x31c) = *(undefined1 *)(iVar2 + 0x31c);
  }
  FUN_0880e168(param_1);
  FUN_08807100(param_1);
  if (*(char *)(*(int *)(param_1 + 0x78) + 0x24) == '\x02') {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  if (*(char *)(*(int *)(param_1 + 0x78) + 0x24) == '\x03') {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  FUN_08805838(param_1,1);
  if (*(int *)(param_1 + 0x330) == 0) {
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x74) + 0x72);
    uVar6 = *(undefined4 *)(param_1 + 0xc4);
    if (uVar1 < 0x18) {
      if (uVar1 < 0x10) {
        if (uVar1 < 8) {
          FUN_08960420(uVar6,0);
        }
        else {
          FUN_08960420(uVar6,2);
        }
      }
      else {
        FUN_08960420(uVar6,3);
      }
    }
    else {
      FUN_08960420(uVar6,4);
    }
  }
  return;
}


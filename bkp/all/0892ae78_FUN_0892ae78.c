// FUN_0892ae78 @ 0892ae78 (size 668)

void FUN_0892ae78(int param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
    local_1c = *(undefined4 *)(param_1 + 0x30);
    local_18 = *(undefined4 *)(param_1 + 0x34);
    local_20 = *(float *)(param_1 + 0x2c) + 5.0;
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    FUN_0880b30c(0x41a00000,0x41f00000,0x41f00000,param_1,param_1 + 0x324,&local_20);
    FUN_0880b78c(param_1,3);
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    FUN_0880701c(param_1,0,0,0x10);
    FUN_08807100(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    bVar5 = *(byte *)(param_1 + 0x6b);
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    if ((bVar5 & 8) != 0) {
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
      bVar5 = *(byte *)(param_1 + 0x6b);
    }
    bVar3 = bVar5 & 2;
    if (*(float *)(param_1 + 0x2c) + 5.0 + *(float *)(DAT_08a27a00 + 0x154) <
        *(float *)(DAT_08a27a00 + 0x2c)) {
      *(undefined1 *)(param_1 + 0x25) = 4;
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + 10.0;
      if (((bVar5 & 8) != 0) && ((bVar5 & 4) == 0)) {
        FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
        bVar5 = *(byte *)(param_1 + 0x6b);
      }
      bVar3 = bVar5 & 2;
      if (((bVar5 & 8) == 0) && (bVar3 = bVar5 & 2, (bVar5 & 4) != 0)) {
        FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
        bVar3 = *(byte *)(param_1 + 0x6b) & 2;
      }
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
    if (((bVar3 != 0) &&
        (uVar4 = *(uint *)(&DAT_089ba468 + (uint)*(byte *)(param_1 + 0x6d) * 4), uVar4 != 0xffffffff
        )) && (iVar2 = FUN_08818574(&DAT_089f2a00,uVar4 >> 8 & 0xff,uVar4 >> 0x10 & 0xff),
              iVar1 = DAT_089f2a04, iVar2 != 0)) {
      *(int *)(param_1 + 0x70) = DAT_089f2a04;
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar1 + 8);
    }
  }
  else {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
    FUN_0880b30c(0x42200000,0x41200000,0x41f00000,param_1,param_1 + 0x324);
    FUN_0880b78c(param_1,0xc);
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    FUN_0880701c(param_1,2,0,0x10);
    FUN_08807100(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  FUN_088044c8(param_1);
  return;
}


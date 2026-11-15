// FUN_08946248 @ 08946248 (size 472)

void FUN_08946248(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_1c = *(float *)(param_1 + 0x30);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  bVar1 = *(byte *)(param_1 + 0x6a);
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
  iVar2 = param_1 + 0x324;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_0880b30c(0x41c00000,0x41a00000,param_1,iVar2,&local_20);
    }
    else {
      FUN_0880b30c(0x41c00000,0x40866666,0x41a00000,param_1,iVar2,&local_20);
    }
  }
  else if (bVar1 < 3) {
    FUN_0880b30c(0x41c80000,0x40866666,0x41a00000,param_1,iVar2,&local_20);
  }
  else if (bVar1 < 4) {
    local_1c = local_1c + 6.0;
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffb;
    FUN_0880b30c(0x42200000,0x40d00000,0x41a00000,param_1,iVar2,&local_20);
  }
  FUN_0880b43c(param_1,iVar2,0x20,0x20,0x20,0x20);
  FUN_0880b43c(param_1,iVar2,0x80,0x80,0x80,0x80);
  return;
}


// FUN_0880cdf8 @ 0880cdf8 (size 300)

void FUN_0880cdf8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1 + 0x14c;
  FUN_0880da28(param_1,iVar4);
  FUN_0880ef5c(param_1,param_2,param_3,param_4,param_5);
  *(ushort *)(param_1 + 0x14e) =
       *(ushort *)(param_1 + 0x14e) | (ushort)((int)(uint)*(ushort *)(param_1 + 0x14e) >> 4) & 0xf;
  *(ushort *)(param_1 + 0x150) = *(ushort *)(param_1 + 0x150) & 0xfffc;
  iVar2 = FUN_0880e2cc(param_1,iVar4,param_1 + 0x2c);
  uVar1 = *(ushort *)(param_1 + 0x150);
  if (iVar2 != 0) {
    *(ushort *)(param_1 + 0x14e) = *(ushort *)(param_1 + 0x14e) | 2;
    *(ushort *)(param_1 + 0x150) = uVar1 & 0xfffc | (ushort)iVar2 & 3;
    uVar1 = *(ushort *)(param_1 + 0x150);
  }
  *(ushort *)(param_1 + 0x150) = uVar1 & 0xfffb;
  uVar3 = FUN_0880e468(param_1,iVar4,param_1 + 0x2c);
  if (uVar3 != 0) {
    *(ushort *)(param_1 + 0x1fe) = *(ushort *)(param_1 + 0x1fe) | 0x10;
    *(ushort *)(param_1 + 0x150) =
         *(ushort *)(param_1 + 0x150) & 0xfffb | (ushort)((uVar3 & 1) << 2);
  }
  return;
}


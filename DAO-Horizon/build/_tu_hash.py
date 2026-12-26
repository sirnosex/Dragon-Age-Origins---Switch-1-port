import hashlib, os
paths = [
    r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\dist\Dragon-Age-Origins-Switch-RU-Sound\switch\dao-horizon\game\default.xexp",
    r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\dist\Dragon-Age-Origins-Switch\switch\dao-horizon\game\default.xexp",
    r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\_tu\v4\default.xexp",
    r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\_tu\v7\default.xexp",
    r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\local-input\default.xexp",
]
for p in paths:
    if os.path.exists(p):
        h = hashlib.sha1(open(p, "rb").read()).hexdigest().upper()
        print(f"{h}  {os.path.getsize(p):>10}  {os.path.basename(os.path.dirname(p))}/{os.path.basename(p)}")
    else:
        print(f"{'missing':<40}  {p}")
print()
print("TU6 = 4141B608E44C4ED35EB4E24BA2C05844A2F57A54")
print("TU7 = DD5B493F4FE2FB4C99E6EF7ED6923DDDDEEE8291")

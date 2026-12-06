import json


def load(p):
    with open(p, encoding="utf-8") as f:
        return json.load(f)

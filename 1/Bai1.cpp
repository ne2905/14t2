# Tải và giải nén

URL = "https://archive.ics.uci.edu/static/public/235/individual+household+electric+power+consumption.zip"

TXT = "/content/household_power_consumption.txt"

if not os.path.exists(TXT):
    r = requests.get(URL, timeout=120)
    r.raise_for_status()

    with zipfile.ZipFile(io.BytesIO(r.content)) as z:
        z.extractall("/content")

raw = pd.read_csv(
    TXT, sep=";", na_values=["?"], low_memory=False,
    dtype={"Date": str, "Time": str},
)

raw.shape

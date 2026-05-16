import streamlit as st
import os

# --- PAGE CONFIG ---
st.set_page_config(
    page_title="Mastering C++ OOP",
    page_icon="🚀",
    layout="wide",
    initial_sidebar_state="expanded",
)

# --- STYLING ---
st.markdown("""
    <style>
    .main {
        background-color: #0e1117;
    }
    .stMarkdown h1 {
        color: #00d4ff;
    }
    .stMarkdown h2 {
        color: #ff007f;
    }
    .stMarkdown h3 {
        color: #00ff88;
    }
    .real-world-box {
        background-color: #1e2130;
        padding: 20px;
        border-left: 5px solid #00d4ff;
        border-radius: 5px;
        margin-bottom: 20px;
    }
    </style>
    """, unsafe_allow_html=True)

# --- CONSTANTS ---
BASE_DIR = "src"
MODULES = {
    "01_basics": "🛠️ Module 01: The Basics",
    "02_inheritance": "🌳 Module 02: Inheritance",
    "03_polymorphism": "🎭 Module 03: Polymorphism",
    "04_abstraction": "🏢 Module 04: Abstraction",
    "05_advanced": "⚡ Module 05: Advanced Concepts"
}

# --- FUNCTIONS ---
def load_file_content(path):
    try:
        with open(path, "r", encoding="utf-8") as f:
            return f.read()
    except Exception as e:
        return f"Error loading file: {e}"

def get_theory_section(file_path, search_file):
    """Extracts the relevant theory section from the MD file for a specific source file."""
    content = load_file_content(file_path)
    if "Error loading" in content:
        return content
    
    sections = content.split("---")
    # Search for the section that contains the code reference
    for section in sections:
        if search_file in section:
            return section.strip()
    
    # If not found in sections, return the whole thing or a default
    return content

def get_real_world_scenario(module):
    scenarios = {
        "01_basics": {
            "title": "The Bank Account (ATM)",
            "description": "Encapsulation is like a Bank Account. You cannot touch the 'balance' directly. You must go through guards (methods) that check your PIN and limits."
        },
        "02_inheritance": {
            "title": "The Organization Hierarchy",
            "description": "Inheritance is like a Family Tree. Every 'Employee' is a 'Person'. We reuse basic traits (name, age) and add specific roles."
        },
        "03_polymorphism": {
            "title": "The Universal Painter",
            "description": "Polymorphism means 'many forms'. Tell a list of shapes to 'draw()', and each one draws itself correctly (Circle, Square, etc.)."
        },
        "04_abstraction": {
            "title": "Driving a Car",
            "description": "Abstraction hides complexity. You only see the steering wheel and pedals, not the engine's internal combustion details."
        },
        "05_advanced": {
            "title": "Building a Computer",
            "description": "Composition is 'Has-a' relationship. A computer HAS A CPU and RAM. It doesn't inherit from them; it's made of them."
        }
    }
    return scenarios.get(module, {"title": "General Concept", "description": "Dive into the code to see how this works!"})

# --- SIDEBAR ---
st.sidebar.title("📚 OOP Learning Path")
st.sidebar.markdown("Navigate through the core pillars of C++ Object-Oriented Programming.")

selected_module_key = st.sidebar.selectbox("Select Module", list(MODULES.keys()), format_func=lambda x: MODULES[x])

module_path = os.path.join(BASE_DIR, selected_module_key)
if os.path.exists(module_path):
    files = [f for f in os.listdir(module_path) if f.endswith(".cpp")]
    selected_file = st.sidebar.radio("Select Example", files)
else:
    st.sidebar.error("Module directory not found!")
    selected_file = None

st.sidebar.divider()
st.sidebar.info("Developed for C++ Students & Professionals")

# --- MAIN CONTENT ---
st.title("🚀 Mastering C++ Object-Oriented Programming")

if selected_file:
    scenario = get_real_world_scenario(selected_module_key)
    
    st.header(f"📍 {selected_file.replace('.cpp', '').replace('_', ' ').title()}")
    
    # Real-World Scenario Box
    st.markdown(f"""
    <div class="real-world-box">
        <h3>🌍 Real-World Scenario: {scenario['title']}</h3>
        <p>{scenario['description']}</p>
    </div>
    """, unsafe_allow_html=True)

    # Tabs for Code and Explanation
    tab1, tab2 = st.tabs(["💻 Source Code", "📝 Theory Reference"])
    
    with tab1:
        file_path = os.path.join(module_path, selected_file)
        code = load_file_content(file_path)
        st.code(code, language="cpp")
        
        st.download_button(
            label="Download Code",
            data=code,
            file_name=selected_file,
            mime="text/plain"
        )

    with tab2:
        theory_file_path = os.path.join(module_path, "theory.md")
        search_path_in_theory = os.path.join(module_path, selected_file).replace("\\", "/")
        theory_section = get_theory_section(theory_file_path, search_path_in_theory)
        st.markdown(theory_section)

else:
    # Home Page / Introduction
    st.markdown("""
    ## Welcome to the Interactive OOP Guide!
    
    This application is designed to help you visualize and understand C++ Object-Oriented Programming concepts using **Real-World Examples**.
    
    ### 👈 Get Started
    Use the sidebar to select a **Module** and an **Example**.
    
    ### What you will learn:
    1. **Encapsulation**: Secure your data.
    2. **Inheritance**: Reuse your code.
    3. **Polymorphism**: Write flexible interfaces.
    4. **Abstraction**: Manage complexity.
    5. **Advanced Topics**: Templates, Memory Management, and more.
    
    ---
    *Built with ❤️ using Streamlit & C++.*
    """)

# --- FOOTER ---
st.divider()
st.caption("© 2026 C++ OOP Learning Hub | Practice makes perfect.")

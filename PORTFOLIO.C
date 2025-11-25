<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Prachi Charate - Portfolio</title>
    <link rel="stylesheet" href="https://cdnjs.cloudflare.com/ajax/libs/font-awesome/6.4.0/css/all.min.css">
    <style>
        * {
            margin: 0;
            padding: 0;
            box-sizing: border-box;
        }

        body {
            font-family: 'Segoe UI', Tahoma, Geneva, Verdana, sans-serif;
            background: linear-gradient(to bottom, #0a0e27 0%, #1a1a2e 50%, #16213e 100%);
            color: #fff;
            overflow-x: hidden;
        }

        /* Animated Stars Background */
        .stars {
            position: fixed;
            top: 0;
            left: 0;
            width: 100%;
            height: 100%;
            pointer-events: none;
            z-index: 0;
        }

        .star {
            position: absolute;
            width: 2px;
            height: 2px;
            background: white;
            border-radius: 50%;
            animation: twinkle 3s infinite;
        }

        @keyframes twinkle {
            0%, 100% { opacity: 0.3; }
            50% { opacity: 1; }
        }

        /* Shooting Stars */
        .shooting-star {
            position: fixed;
            width: 2px;
            height: 2px;
            background: white;
            border-radius: 50%;
            box-shadow: 0 0 10px 2px rgba(255, 255, 255, 0.8);
            z-index: 0;
        }

        .shooting-star::before {
            content: '';
            position: absolute;
            top: 0;
            right: 2px;
            width: 80px;
            height: 1px;
            background: linear-gradient(to right, rgba(255, 255, 255, 0.8), transparent);
            transform: translateX(0);
        }

        .shooting-star::after {
            content: '';
            position: absolute;
            top: 0;
            right: 2px;
            width: 80px;
            height: 1px;
            background: linear-gradient(to right, rgba(135, 206, 250, 0.6), transparent);
            transform: translateX(0) translateY(1px);
        }

        @keyframes shootingStar {
            0% {
                transform: translateX(0) translateY(0);
                opacity: 1;
            }
            100% {
                transform: translateX(-300px) translateY(300px);
                opacity: 0;
            }
        }

        .shooting-star-1 {
            top: 10%;
            right: 20%;
            animation: shootingStar 2s ease-in infinite;
            animation-delay: 2s;
        }

        .shooting-star-2 {
            top: 25%;
            right: 60%;
            animation: shootingStar 2.5s ease-in infinite;
            animation-delay: 5s;
        }

        .shooting-star-3 {
            top: 40%;
            right: 30%;
            animation: shootingStar 2.2s ease-in infinite;
            animation-delay: 8s;
        }

        .shooting-star-4 {
            top: 15%;
            right: 80%;
            animation: shootingStar 2.8s ease-in infinite;
            animation-delay: 11s;
        }

        .shooting-star-5 {
            top: 50%;
            right: 50%;
            animation: shootingStar 2.4s ease-in infinite;
            animation-delay: 14s;
        }

        .shooting-star-6 {
            top: 30%;
            right: 10%;
            animation: shootingStar 2.6s ease-in infinite;
            animation-delay: 17s;
        }

        /* Floating Icons */
        .floating-icon {
            position: fixed;
            font-size: 24px;
            opacity: 0.1;
            animation: float 20s infinite;
            pointer-events: none;
            z-index: 1;
        }

        @keyframes float {
            0% {
                transform: translateY(100vh) rotate(0deg);
                opacity: 0.1;
            }
            50% {
                opacity: 0.2;
            }
            100% {
                transform: translateY(-100vh) rotate(360deg);
                opacity: 0;
            }
        }

        /* Moon */
        .moon {
            position: fixed;
            top: 80px;
            right: 100px;
            width: 120px;
            height: 120px;
            background: radial-gradient(circle at 30% 30%, #fff, #e8e8e8);
            border-radius: 50%;
            box-shadow: 0 0 60px rgba(255, 255, 255, 0.3);
            z-index: 1;
        }

        .moon::before {
            content: '';
            position: absolute;
            width: 20px;
            height: 20px;
            background: #d8d8d8;
            border-radius: 50%;
            top: 30%;
            left: 40%;
        }

        .moon::after {
            content: '';
            position: absolute;
            width: 15px;
            height: 15px;
            background: #d0d0d0;
            border-radius: 50%;
            top: 60%;
            left: 25%;
        }

        /* Planets */
        .planet {
            position: fixed;
            border-radius: 50%;
            z-index: 1;
        }

        .planet-1 {
            top: 12%;
            left: 8%;
            width: 70px;
            height: 70px;
            background: radial-gradient(circle at 25% 25%, #ff8080, #ff4757, #8b0000);
            box-shadow: 
                0 0 40px rgba(255, 71, 87, 0.6),
                inset -10px -10px 30px rgba(0, 0, 0, 0.5),
                inset 5px 5px 20px rgba(255, 255, 255, 0.3);
            animation: planetFloat1 10s ease-in-out infinite;
        }

        @keyframes planetFloat1 {
            0%, 100% { transform: translateY(0) translateX(0) rotate(0deg); }
            50% { transform: translateY(-20px) translateX(10px) rotate(180deg); }
        }

        .planet-2 {
            top: 35%;
            left: 3%;
            width: 100px;
            height: 100px;
            background: radial-gradient(circle at 30% 30%, #fff5a5, #ffd93d, #f39c12, #b8860b);
            box-shadow: 
                0 0 60px rgba(255, 217, 61, 0.5),
                inset -15px -15px 40px rgba(0, 0, 0, 0.4),
                inset 8px 8px 25px rgba(255, 255, 255, 0.4);
            animation: planetFloat2 12s ease-in-out infinite;
        }

        .planet-2::after {
            content: '';
            position: absolute;
            width: 150px;
            height: 30px;
            border: 4px solid rgba(255, 217, 61, 0.7);
            border-radius: 50%;
            top: 50%;
            left: 50%;
            transform: translate(-50%, -50%) rotateX(75deg);
            box-shadow: 0 0 20px rgba(255, 217, 61, 0.4);
        }

        @keyframes planetFloat2 {
            0%, 100% { transform: translateY(0) rotate(0deg); }
            50% { transform: translateY(-25px) rotate(10deg); }
        }

        .planet-3 {
            top: 20%;
            right: 12%;
            width: 65px;
            height: 65px;
            background: radial-gradient(circle at 28% 28%, #a8daff, #4dabf7, #1971c2, #0c4a6e);
            box-shadow: 
                0 0 45px rgba(77, 171, 247, 0.6),
                inset -12px -12px 35px rgba(0, 0, 0, 0.5),
                inset 6px 6px 22px rgba(255, 255, 255, 0.4);
            animation: planetFloat3 11s ease-in-out infinite;
        }

        @keyframes planetFloat3 {
            0%, 100% { transform: translateY(0) translateX(0) rotate(0deg); }
            50% { transform: translateY(-18px) translateX(-12px) rotate(-180deg); }
        }

        .planet-4 {
            bottom: 35%;
            left: 18%;
            width: 50px;
            height: 50px;
            background: radial-gradient(circle at 30% 30%, #d8b4fe, #b197fc, #7950f2, #4c1d95);
            box-shadow: 
                0 0 35px rgba(177, 151, 252, 0.5),
                inset -8px -8px 25px rgba(0, 0, 0, 0.4),
                inset 4px 4px 18px rgba(255, 255, 255, 0.3);
            animation: planetFloat4 9s ease-in-out infinite;
        }

        @keyframes planetFloat4 {
            0%, 100% { transform: translateY(0) rotate(0deg); }
            50% { transform: translateY(15px) rotate(90deg); }
        }

        .planet-5 {
            top: 55%;
            right: 20%;
            width: 75px;
            height: 75px;
            background: radial-gradient(circle at 28% 28%, #a3e635, #51cf66, #2f9e44, #14532d);
            box-shadow: 
                0 0 50px rgba(81, 207, 102, 0.5),
                inset -13px -13px 38px rgba(0, 0, 0, 0.5),
                inset 7px 7px 24px rgba(255, 255, 255, 0.35);
            animation: planetFloat5 13s ease-in-out infinite;
        }

        @keyframes planetFloat5 {
            0%, 100% { transform: translateY(0) translateX(0) rotate(0deg); }
            50% { transform: translateY(-22px) translateX(15px) rotate(-90deg); }
        }

        .planet-6 {
            top: 8%;
            right: 30%;
            width: 55px;
            height: 55px;
            background: radial-gradient(circle at 30% 30%, #fca5a5, #f87171, #dc2626, #7f1d1d);
            box-shadow: 
                0 0 40px rgba(248, 113, 113, 0.5),
                inset -10px -10px 28px rgba(0, 0, 0, 0.45),
                inset 5px 5px 20px rgba(255, 255, 255, 0.3);
            animation: planetFloat6 10.5s ease-in-out infinite;
        }

        @keyframes planetFloat6 {
            0%, 100% { transform: translateY(0) rotate(0deg); }
            50% { transform: translateY(20px) rotate(180deg); }
        }

        .planet-7 {
            bottom: 45%;
            right: 8%;
            width: 60px;
            height: 60px;
            background: radial-gradient(circle at 28% 28%, #fdba74, #fb923c, #ea580c, #7c2d12);
            box-shadow: 
                0 0 42px rgba(251, 146, 60, 0.5),
                inset -11px -11px 32px rgba(0, 0, 0, 0.5),
                inset 6px 6px 21px rgba(255, 255, 255, 0.35);
            animation: planetFloat7 11.5s ease-in-out infinite;
        }

        @keyframes planetFloat7 {
            0%, 100% { transform: translateY(0) translateX(0) rotate(0deg); }
            50% { transform: translateY(-16px) translateX(-10px) rotate(-270deg); }
        }

        .planet-8 {
            top: 45%;
            right: 35%;
            width: 45px;
            height: 45px;
            background: radial-gradient(circle at 30% 30%, #cbd5e1, #94a3b8, #475569, #1e293b);
            box-shadow: 
                0 0 30px rgba(148, 163, 184, 0.4),
                inset -9px -9px 26px rgba(0, 0, 0, 0.5),
                inset 5px 5px 18px rgba(255, 255, 255, 0.4);
            animation: planetFloat8 9.5s ease-in-out infinite;
        }

        @keyframes planetFloat8 {
            0%, 100% { transform: translateY(0) rotate(0deg); }
            50% { transform: translateY(18px) rotate(270deg); }
        }

        /* Mountains - Black Silhouettes */
        .mountains {
            position: fixed;
            bottom: 0;
            left: 0;
            width: 100%;
            height: 400px;
            z-index: 1;
            pointer-events: none;
        }

        .mountain {
            position: absolute;
            bottom: 0;
            width: 0;
            height: 0;
            border-style: solid;
        }

        .mountain-1 {
            left: -50px;
            border-width: 0 0 280px 450px;
            border-color: transparent transparent #000000 transparent;
            opacity: 0.9;
        }

        .mountain-2 {
            left: 250px;
            border-width: 0 0 350px 550px;
            border-color: transparent transparent #0a0a0a transparent;
            opacity: 0.95;
        }

        .mountain-3 {
            right: -100px;
            border-width: 0 600px 320px 0;
            border-color: transparent #050505 transparent transparent;
            opacity: 0.9;
        }

        .mountain-4 {
            left: 600px;
            border-width: 0 0 250px 400px;
            border-color: transparent transparent #000000 transparent;
            opacity: 0.85;
        }

        /* Trees */
        .trees-container {
            position: fixed;
            bottom: 0;
            left: 0;
            width: 100%;
            height: 300px;
            z-index: 2;
            pointer-events: none;
        }

        .tree {
            position: absolute;
            bottom: 0;
        }

        .tree-trunk {
            width: 8px;
            height: 40px;
            background: #000;
            position: absolute;
            bottom: 0;
            left: 50%;
            transform: translateX(-50%);
        }

        .tree-foliage {
            width: 0;
            height: 0;
            border-style: solid;
            border-width: 0 20px 60px 20px;
            border-color: transparent transparent #000 transparent;
            position: absolute;
            bottom: 30px;
            left: 50%;
            transform: translateX(-50%);
        }

        .tree-foliage::before {
            content: '';
            width: 0;
            height: 0;
            border-style: solid;
            border-width: 0 18px 50px 18px;
            border-color: transparent transparent #000 transparent;
            position: absolute;
            bottom: 35px;
            left: 50%;
            transform: translateX(-50%);
        }

        /* Animals */
        .animals-container {
            position: fixed;
            bottom: 0;
            left: 0;
            width: 100%;
            height: 200px;
            z-index: 3;
            pointer-events: none;
        }

        .animal {
            position: absolute;
            bottom: 50px;
            font-size: 30px;
            opacity: 0.8;
            filter: brightness(0);
        }

        .deer {
            left: 15%;
            bottom: 80px;
            animation: deerMove 15s ease-in-out infinite;
        }

        .wolf {
            right: 20%;
            bottom: 70px;
            animation: wolfMove 20s ease-in-out infinite;
        }

        .bird {
            left: 50%;
            bottom: 200px;
            font-size: 20px;
            animation: birdFly 12s linear infinite;
        }

        .owl {
            right: 10%;
            bottom: 180px;
            font-size: 25px;
            animation: owlSit 4s ease-in-out infinite;
        }

        @keyframes deerMove {
            0%, 100% { transform: translateX(0); }
            50% { transform: translateX(30px); }
        }

        @keyframes wolfMove {
            0%, 100% { transform: translateX(0); }
            50% { transform: translateX(-40px); }
        }

        @keyframes birdFly {
            0% { transform: translateX(-100px) translateY(0); }
            50% { transform: translateX(50px) translateY(-20px); }
            100% { transform: translateX(200px) translateY(0); }
        }

        @keyframes owlSit {
            0%, 100% { transform: translateY(0) rotate(-5deg); }
            50% { transform: translateY(-10px) rotate(5deg); }
        }

        /* Astronaut */
        .astronaut {
            position: fixed;
            bottom: 150px;
            right: 200px;
            font-size: 80px;
            z-index: 2;
            animation: astronautFloat 6s ease-in-out infinite;
        }

        @keyframes astronautFloat {
            0%, 100% { transform: translateY(0px) rotate(-5deg); }
            50% { transform: translateY(-20px) rotate(5deg); }
        }

        /* Container */
        .container {
            max-width: 1200px;
            margin: 0 auto;
            padding: 20px;
            position: relative;
            z-index: 10;
        }

        /* Header */
        header {
            text-align: center;
            padding: 100px 20px 50px;
            animation: fadeInDown 1s ease-out;
        }

        @keyframes fadeInDown {
            from {
                opacity: 0;
                transform: translateY(-50px);
            }
            to {
                opacity: 1;
                transform: translateY(0);
            }
        }

        h1 {
            font-size: 4em;
            margin-bottom: 10px;
            background: linear-gradient(45deg, #fff, #00d4ff, #ff00ff);
            -webkit-background-clip: text;
            -webkit-text-fill-color: transparent;
            background-clip: text;
            animation: glow 3s ease-in-out infinite;
        }

        @keyframes glow {
            0%, 100% { filter: drop-shadow(0 0 10px rgba(0, 212, 255, 0.5)); }
            50% { filter: drop-shadow(0 0 20px rgba(255, 0, 255, 0.8)); }
        }

        .tagline {
            font-size: 1.5em;
            color: #00d4ff;
            margin-bottom: 30px;
        }

        /* Navigation */
        nav {
            text-align: center;
            margin-bottom: 50px;
        }

        nav a {
            color: #fff;
            text-decoration: none;
            margin: 0 20px;
            font-size: 1.1em;
            padding: 10px 20px;
            border: 2px solid transparent;
            border-radius: 25px;
            transition: all 0.3s;
            display: inline-block;
        }

        nav a:hover {
            border-color: #00d4ff;
            background: rgba(0, 212, 255, 0.1);
            transform: translateY(-3px);
        }

        /* Section */
        section {
            background: rgba(255, 255, 255, 0.05);
            backdrop-filter: blur(10px);
            border: 1px solid rgba(255, 255, 255, 0.1);
            border-radius: 20px;
            padding: 40px;
            margin-bottom: 40px;
            animation: fadeInUp 1s ease-out;
        }

        @keyframes fadeInUp {
            from {
                opacity: 0;
                transform: translateY(50px);
            }
            to {
                opacity: 1;
                transform: translateY(0);
            }
        }

        h2 {
            font-size: 2.5em;
            margin-bottom: 20px;
            color: #00d4ff;
            border-bottom: 2px solid #00d4ff;
            padding-bottom: 10px;
        }

        /* Skills Grid */
        .skills-grid {
            display: grid;
            grid-template-columns: repeat(auto-fit, minmax(250px, 1fr));
            gap: 20px;
            margin-top: 30px;
        }

        .skill-card {
            background: rgba(0, 212, 255, 0.1);
            border: 1px solid rgba(0, 212, 255, 0.3);
            border-radius: 15px;
            padding: 30px;
            text-align: center;
            transition: all 0.3s;
        }

        .skill-card:hover {
            transform: translateY(-10px);
            box-shadow: 0 10px 30px rgba(0, 212, 255, 0.3);
            border-color: #00d4ff;
        }

        .skill-card i {
            font-size: 3em;
            margin-bottom: 15px;
            color: #00d4ff;
        }

        /* Projects */
        .project-card {
            background: rgba(255, 255, 255, 0.05);
            border: 1px solid rgba(255, 255, 255, 0.1);
            border-radius: 15px;
            padding: 30px;
            margin-bottom: 20px;
            transition: all 0.3s;
        }

        .project-card:hover {
            transform: translateX(10px);
            border-color: #ff00ff;
            box-shadow: 0 5px 20px rgba(255, 0, 255, 0.3);
        }

        .project-card h3 {
            color: #ff00ff;
            margin-bottom: 10px;
        }

        /* Contact */
        .contact-info {
            display: flex;
            justify-content: center;
            gap: 30px;
            flex-wrap: wrap;
            margin-top: 30px;
        }

        .contact-item {
            display: flex;
            align-items: center;
            gap: 10px;
            font-size: 1.2em;
        }

        .contact-item i {
            color: #00d4ff;
            font-size: 1.5em;
        }

        /* Footer */
        footer {
            text-align: center;
            padding: 40px 20px;
            color: #888;
        }

        /* Social Links */
        .social-links {
            display: flex;
            justify-content: center;
            gap: 20px;
            margin-top: 20px;
        }

        .social-links a {
            color: #fff;
            font-size: 2em;
            transition: all 0.3s;
        }

        .social-links a:hover {
            color: #00d4ff;
            transform: scale(1.2);
        }

        @media (max-width: 768px) {
            h1 { font-size: 2.5em; }
            .tagline { font-size: 1.2em; }
            nav a { margin: 10px; }
            .moon { width: 80px; height: 80px; top: 60px; right: 30px; }
            .astronaut { font-size: 50px; bottom: 100px; right: 30px; }
        }
    </style>
</head>
<body>
    <!-- Stars Background -->
    <div class="stars" id="stars"></div>

    <!-- Shooting Stars -->
    <div class="shooting-star shooting-star-1"></div>
    <div class="shooting-star shooting-star-2"></div>
    <div class="shooting-star shooting-star-3"></div>
    <div class="shooting-star shooting-star-4"></div>
    <div class="shooting-star shooting-star-5"></div>
    <div class="shooting-star shooting-star-6"></div>

    <!-- Floating Icons -->
    <div id="floating-icons"></div>

    <!-- Moon -->
    <div class="moon"></div>

    <!-- Planets -->
    <div class="planet planet-1"></div>
    <div class="planet planet-2"></div>
    <div class="planet planet-3"></div>
    <div class="planet planet-4"></div>
    <div class="planet planet-5"></div>
    <div class="planet planet-6"></div>
    <div class="planet planet-7"></div>
    <div class="planet planet-8"></div>

    <!-- Mountains -->
    <div class="mountains">
        <div class="mountain mountain-1"></div>
        <div class="mountain mountain-2"></div>
        <div class="mountain mountain-3"></div>
        <div class="mountain mountain-4"></div>
    </div>

    <!-- Trees -->
    <div class="trees-container" id="trees"></div>

    <!-- Animals -->
    <div class="animals-container">
        <div class="animal deer">🦌</div>
        <div class="animal wolf">🐺</div>
        <div class="animal bird">🦅</div>
        <div class="animal owl">🦉</div>
    </div>

    <!-- Astronaut -->
    <div class="astronaut">🧑‍🚀</div>

    <!-- Main Content -->
    <div class="container">
        <header>
            <h1>Prachi Charate</h1>
            <p class="tagline">Exploring the Universe of Code</p>
            <div class="social-links">
                <a href="#" title="GitHub"><i class="fab fa-github"></i></a>
                <a href="#" title="LinkedIn"><i class="fab fa-linkedin"></i></a>
                <a href="#" title="Twitter"><i class="fab fa-twitter"></i></a>
                <a href="#" title="Email"><i class="fas fa-envelope"></i></a>
            </div>
        </header>

        <nav>
            <a href="#about">About</a>
            <a href="#skills">Skills</a>
            <a href="#projects">Projects</a>
            <a href="#contact">Contact</a>
        </nav>

        <section id="about">
            <h2><i class="fas fa-user-astronaut"></i> About Me</h2>
            <p style="font-size: 1.2em; line-height: 1.8;">
                Hello! I'm Prachi Charate, a passionate developer who loves creating amazing digital experiences. 
                Like an astronaut exploring the cosmos, I navigate through the vast universe of technology, 
                constantly learning and discovering new possibilities. My mission is to build innovative solutions 
                that make a difference.
            </p>
        </section>

        <section id="skills">
            <h2><i class="fas fa-rocket"></i> Skills</h2>
            <div class="skills-grid">
                <div class="skill-card">
                    <i class="fab fa-html5"></i>
                    <h3>HTML5</h3>
                    <p>Semantic markup and structure</p>
                </div>
                <div class="skill-card">
                    <i class="fab fa-css3-alt"></i>
                    <h3>CSS3</h3>
                    <p>Modern styling and animations</p>
                </div>
                <div class="skill-card">
                    <i class="fab fa-js"></i>
                    <h3>JavaScript</h3>
                    <p>Interactive web applications</p>
                </div>
                <div class="skill-card">
                    <i class="fab fa-react"></i>
                    <h3>React</h3>
                    <p>Component-based development</p>
                </div>
                <div class="skill-card">
                    <i class="fas fa-database"></i>
                    <h3>Databases</h3>
                    <p>Data management solutions</p>
                </div>
                <div class="skill-card">
                    <i class="fas fa-code"></i>
                    <h3>Web Design</h3>
                    <p>Beautiful user interfaces</p>
                </div>
            </div>
        </section>

        <section id="projects">
            <h2><i class="fas fa-satellite"></i> Projects</h2>
            
            <div class="project-card">
                <h3>Project Galaxy Explorer</h3>
                <p>An interactive web application that visualizes astronomical data and space missions. Built with React and D3.js for stunning data visualizations.</p>
            </div>

            <div class="project-card">
                <h3>Cosmic Portfolio</h3>
                <p>A creative portfolio website with space-themed animations and modern design. Features smooth scrolling and interactive elements.</p>
            </div>

            <div class="project-card">
                <h3>Star Tracker App</h3>
                <p>Mobile-responsive application for tracking celestial objects and planning stargazing sessions. Includes real-time data and location-based features.</p>
            </div>
        </section>

        <section id="contact">
            <h2><i class="fas fa-satellite-dish"></i> Contact Me</h2>
            <p style="font-size: 1.2em; text-align: center; margin-bottom: 20px;">
                Let's connect and create something amazing together!
            </p>
            <div class="contact-info">
                <div class="contact-item">
                    <i class="fas fa-envelope"></i>
                    <span>prachi.charate@email.com</span>
                </div>
                <div class="contact-item">
                    <i class="fas fa-phone"></i>
                    <span>+91 XXXXX XXXXX</span>
                </div>
                <div class="contact-item">
                    <i class="fas fa-map-marker-alt"></i>
                    <span>Latur, Maharashtra, India</span>
                </div>
            </div>
        </section>

        <footer>
            <p>&copy; 2024 Prachi Charate. Reaching for the stars, one line of code at a time. 🌟</p>
        </footer>
    </div>

    <script>
        // Generate random stars
        const starsContainer = document.getElementById('stars');
        for (let i = 0; i < 200; i++) {
            const star = document.createElement('div');
            star.className = 'star';
            star.style.left = Math.random() * 100 + '%';
            star.style.top = Math.random() * 100 + '%';
            star.style.animationDelay = Math.random() * 3 + 's';
            starsContainer.appendChild(star);
        }

        // Generate floating icons
        const iconsContainer = document.getElementById('floating-icons');
        const icons = ['fa-code', 'fa-laptop-code', 'fa-terminal', 'fa-star', 'fa-rocket', 'fa-moon'];
        
        for (let i = 0; i < 15; i++) {
            const icon = document.createElement('i');
            icon.className = `fas ${icons[Math.floor(Math.random() * icons.length)]} floating-icon`;
            icon.style.left = Math.random() * 100 + '%';
            icon.style.animationDelay = Math.random() * 10 + 's';
            icon.style.animationDuration = (15 + Math.random() * 10) + 's';
            iconsContainer.appendChild(icon);
        }

        // Generate trees
        const treesContainer = document.getElementById('trees');
        const treePositions = [5, 12, 25, 35, 42, 55, 68, 75, 85, 92];
        
        treePositions.forEach(pos => {
            const tree = document.createElement('div');
            tree.className = 'tree';
            tree.style.left = pos + '%';
            tree.style.bottom = Math.random() * 50 + 'px';
            
            const trunk = document.createElement('div');
            trunk.className = 'tree-trunk';
            
            const foliage = document.createElement('div');
            foliage.className = 'tree-foliage';
            
            tree.appendChild(trunk);
            tree.appendChild(foliage);
            treesContainer.appendChild(tree);
        });

        // Smooth scrolling for navigation
        document.querySelectorAll('nav a').forEach(anchor => {
            anchor.addEventListener('click', function(e) {
                e.preventDefault();
                const target = document.querySelector(this.getAttribute('href'));
                target.scrollIntoView({ behavior: 'smooth', block: 'start' });
            });
        });
    </script>
</body>
</html>